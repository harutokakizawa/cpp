#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"

class PhoneBook
{
public:
	PhoneBook();
	bool addContact();
	void printContact(const int &index) const;
	void printAllContacts() const;
	bool parseIndex(const std::string &input, int &index);
	void searchContact();

private:
	static const int MAX_CONTACTS = 8;
	Contact contacts[MAX_CONTACTS];
	int contactCount;
	int nextIndex;
};

#endif