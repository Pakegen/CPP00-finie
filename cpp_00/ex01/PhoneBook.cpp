/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 09:17:02 by qacjl             #+#    #+#             */
/*   Updated: 2025/12/15 11:43:09 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "utils.hpp"
#include <iostream>
#include <iomanip>


PhoneBook::PhoneBook() : count(0), next(0) {}


void PhoneBook::add(const Contact& c)
{
	contacts[next] = c;
	next = (next + 1) % MAX;
	if (count < MAX)
		count++;
}


void PhoneBook::list() const
{
	std::cout << std::setw(10) << "INDEX" << "|"
	<< std::setw(10) << "First" << "|"
	<< std::setw(10) << "Last" << "|"
	<< std::setw(10) << "Nick" << "|"
	<< std::endl;
	for (int i = 0; i < count; ++i)
	{
		const Contact& c = contacts[i];
		std::cout << std::setw(10) << (i + 1) << "|"
		<< std::setw(10) << fit10(c.getFirst()) << "|"
		<< std::setw(10) << fit10(c.getLast()) << "|"
		<< std::setw(10) << fit10(c.getNick()) << "|"
		<< std::endl;
}
}


bool PhoneBook::showIndex(int displayIndex) const
{
	if (displayIndex < 1 || displayIndex > count)
		return false;
	contacts[displayIndex - 1].printFull();
	return true;
}


int PhoneBook::size() const { return count; }


/*std::string	fit10(const std::string& s)
{
	if (s.size() > 10)
		return s.substr(0, 9) + ".";
	return (s);
}

void	toUpperInPlace(std::string& s)
{
	size_t i = 0;
	while (i < s.size())
	{
		s[i] = std::toupper((unsigned char)s[i]);
		i++;
	}
}

bool	verifDigit(const std::string& s, int len)
{
	if ((int)s.size() != len)
		return (false);
	size_t	i = 0;
	while (i < s.size())
	{
		if (! isdigit((unsigned char)s[i]))
			return (false);
		i++;
	}
	return (true);
}

class Contact
{
private:
	std::string	first;
	std::string	last;
	std::string	nick;
	std::string	phone;
	std::string	secret;


public:
	Contact()
	{}

	void	fillStdin()
	{
		std::string tmp;
		do
		{
			std::cout << "First Name: ";
			getline(std::cin >> std::ws, tmp);
			if (!std::cin)
				return;
			if(tmp.empty())
				std::cout << "Vide interdit.\n" << std::endl;
		}while (tmp.empty());
		first = tmp;
		do
		{
			std::cout << "Last Name: ";
			getline(std::cin >> std::ws, tmp);
			if (!std::cin)
				return;
			if(tmp.empty())
				std::cout << "Vide interdit.\n" << std::endl;
		}while (tmp.empty());
		last = tmp;
		do
		{
			std::cout << "Nickname: ";
			std::getline(std::cin >> std::ws, tmp);
			if (!std::cin)
				return;
			if(tmp.empty())
				std::cout << "Vide interdit.\n" << std::endl;
		}while (tmp.empty());
		nick= tmp;
		const int PHONE_LEN = 10;
		do
		{
			std::cout << "Phone number: (" << PHONE_LEN << " chiffres): " << std::endl;
			getline(std::cin >> std::ws, tmp);
			if (!std::cin)
				return;
			if (!verifDigit(tmp, PHONE_LEN))
				std::cout << "Numero Invalide: il faut exactement " << PHONE_LEN << " chiffres.\n" << std::endl;
		} while (!verifDigit(tmp, PHONE_LEN));
		phone = tmp;

		do
		{
			std::cout << "Darkest secret: " << std::endl;
			getline(std::cin >> std::ws, tmp);
			if (!std::cin)
				return;
			if (tmp.empty())
				std::cout << "Vide interdit.\n" << std::endl;
		} while (tmp.empty());
		secret = tmp;
	}

	const std::string& getFirst()	const { return first; }
	const std::string& getLast()		const { return last; }
	const std::string& getNick()		const { return nick; }
	const std::string& getPhone()	const { return phone; }
	const std::string& getSecret()	const { return secret; }

	void	printFull() const
	{
		std::cout << "First Name: " << first << "\n" << std::endl;
		std::cout << "Last Name: " << last << "\n" << std::endl;
		std::cout << "Nickname: " << nick << "\n" << std::endl;
		std::cout << "Phone Number: " << phone << "\n" << std::endl;
		std::cout << "Darkest Secret: " << secret << "\n" << std::endl;
	}
};

class PhoneBook
{
private:
	static const int MAX = 8;
	Contact contacts[MAX];
	int count;
	int next;

public:
	PhoneBook() : count(0), next(0)
	{}

	void	add(const Contact& c)
	{
		contacts[next] = c;
		next = (next + 1) % MAX;
		if (count < MAX)
			count++;
	}

	void	list() const
	{
		int	i = 0;

		std::cout << std::setw(10) << std::right << "INDEX" << "|"
		<< std::setw(10) << "First" << "|"
		<< std::setw(10) << "LAST" << "|"
		<< std::setw(10) << "NICK" << "|"
		<< "\n" << std::endl;
		while(i < count)
		{
			const Contact& c = contacts[i];
			std::cout << std::setw(10) << (i + 1) << "|"
			<< std::setw(10) << fit10(c.getFirst()) << "|"
			<< std::setw(10) << fit10(c.getLast()) << "|"
			<< std::setw(10) << fit10(c.getNick()) << "\n" << std::endl;
			i++;
		}
	}

	bool	showIndex(int displayIndex) const
	{
		if (displayIndex < 1 || displayIndex > count)
			return (false);
		contacts[displayIndex - 1].printFull();
		return (true);
	}
	int	size() const
	{
		return (count);
	}
};

int	main()
{
	PhoneBook pb;
	std::string cmd;

	while (1)
	{
		std::cout << "Commande (ADD, SEARCH, EXIT): ";
		if (!getline(std::cin >> std::ws, cmd))
			break;
		toUpperInPlace(cmd);
		if (cmd == "ADD")
		{
			Contact c;
			c.fillStdin();
			if (!std::cin)
				break;
			pb.add(c);
			std::cout << "Contact ajouté.\n" << std::endl;
		}
		else if (cmd == "SEARCH")
		{
			if (pb.size() == 0)
			{
				std::cout << "Aucun contact.\n" << std::endl;
				continue;
			}
			pb.list();
			std::cout << "Index à afficher: ";
			std::string line;
			if (!getline(std::cin, line))
				break;
			if (line.find_first_not_of(" \t\r") == std::string::npos)
			{
				std::cout << "Aucun index entré\n" << std::endl;
				continue;
			}
			std::stringstream ss(line);
			int idx;
			if ((ss >> idx) && ss.eof())
			{
				if (!pb.showIndex(idx))
					std::cout << "Index invalide.\n" << std::endl;
			}
			else
				std::cout << "Format d'index invalide.\n" << std::endl;
		}
		else if (cmd == "EXIT")
			break;
		else
		{}
	}
	return (0);
}
*/
