#include "Contact.hpp"
#include "utils.hpp"
#include <iostream>

Contact::Contact() {}


void Contact::fillStdin()
{
	std::string tmp;
	do
	{
	std::cout << "First Name: ";
	getline(std::cin >> std::ws, tmp);
	if (!std::cin)
		return;
	}
	while (tmp.empty());
		first = tmp;

	do
	{
		std::cout << "Last Name: ";
		getline(std::cin >> std::ws, tmp);
		if (!std::cin)
			return;
	}
	while (tmp.empty());
		last = tmp;

	do
	{
		std::cout << "Nickname: ";
		getline(std::cin >> std::ws, tmp);
		if (!std::cin)
			return;
	}
	while (tmp.empty());
		nick = tmp;
	const int PHONE_LEN = 10;

	do
	{
		std::cout << "Phone number (" << PHONE_LEN << " chiffres): ";
		getline(std::cin >> std::ws, tmp);
		if (!std::cin)
			return;
		if (!verifDigit(tmp, PHONE_LEN))
			std::cout << "Numéro invalide.\n";
	}
	while (!verifDigit(tmp, PHONE_LEN));
		phone = tmp;

	do
	{
		std::cout << "Darkest secret: ";
		getline(std::cin >> std::ws, tmp);
		if (!std::cin)
			return;
	}
	while (tmp.empty());
		secret = tmp;
}

const std::string& Contact::getFirst() const { return first; }
const std::string& Contact::getLast() const { return last; }
const std::string& Contact::getNick() const { return nick; }
const std::string& Contact::getPhone() const { return phone; }
const std::string& Contact::getSecret() const { return secret; }


void Contact::printFull() const
{
std::cout << "First Name: " << first << "\n";
std::cout << "Last Name: " << last << "\n";
std::cout << "Nickname: " << nick << "\n";
std::cout << "Phone Number: " << phone << "\n";
std::cout << "Darkest Secret: " << secret << "\n";
}
