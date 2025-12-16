#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
private:
	std::string first;
	std::string last;
	std::string nick;
	std::string phone;
	std::string secret;

public:
	Contact();
	void fillStdin();
	const std::string& getFirst() const;
	const std::string& getLast() const;
	const std::string& getNick() const;
	const std::string& getPhone() const;
	const std::string& getSecret() const;
	void printFull() const;
};

#endif

