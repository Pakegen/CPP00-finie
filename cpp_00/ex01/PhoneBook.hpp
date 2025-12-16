#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP


#include "Contact.hpp"


class PhoneBook
{
	private:
	static const int MAX = 8;
	Contact contacts[MAX];
	int count;
	int next;


public:
	PhoneBook();
	void add(const Contact& c);
	void list() const;
	bool showIndex(int displayIndex) const;
	int size() const;
};

#endif
