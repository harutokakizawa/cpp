#include <string>
#include <iomanip>
#include <iostream>
#include <sstream>
#include "Utils.hpp"
#include "PhoneBook.hpp"
#include "Contact.hpp"

PhoneBook::PhoneBook() : contactCount(0), nextIndex(0)
{
}

bool PhoneBook::addContact()
{
	Contact contact;
	std::string input;

	if (!inputForm("First name: ", input) || !contact.setFirstName(input))
		return (false);
	if (!inputForm("Last name: ", input) || !contact.setLastName(input))
		return (false);
	if (!inputForm("Nickname: ", input) || (!contact.setNickname(input)))
		return (false);
	if (!inputForm("Phone number: ", input) || (!contact.setPhoneNumber(input)))
		return (false);
	if (!inputForm("Darkest Secret: ", input) || (!contact.setDarkestSecret(input)))
		return (false);

	contacts[nextIndex] = contact;
	if (contactCount < MAX_CONTACTS)
		contactCount++;
	nextIndex = (nextIndex + 1) % MAX_CONTACTS;
	return (true);
}

void PhoneBook::printContact(const int &index) const
{
	if (index >= contactCount)
	{
		std::cout << "No contact.\n";
		return;
	}
	const Contact &contact = contacts[index];
	std::cout << "First name: " << contact.getFirstName() << '\n'
			  << "Last name: " << contact.getLastName() << '\n'
			  << "Nickname: " << contact.getNickname() << '\n'
			  << "Phone number: " << contact.getPhoneNumber() << '\n'
			  << "Darkest Secret: " << contact.getDarkestSecret() << '\n';
}

void PhoneBook::printAllContacts() const
{
	std::cout << std::right
			  << std::setw(10) << "index" << '|'
			  << std::setw(10) << "first name" << '|'
			  << std::setw(10) << "last name" << '|'
			  << std::setw(10) << "nickname" << '\n';
	for (int i = 0; i < contactCount; i++)
	{
		Contact contact = PhoneBook::contacts[i];
		std::cout << std::right
				  << std::setw(10) << i << '|'
				  << std::setw(10) << truncate(contact.getFirstName()) << '|'
				  << std::setw(10) << truncate(contact.getLastName()) << '|'
				  << std::setw(10) << truncate(contact.getNickname()) << '\n';
	}
}

bool PhoneBook::parseIndex(const std::string &input, int &index)
{
	if (input.empty())
		return (false);
	std::istringstream stream(input);
	if (!(stream >> index) || !(stream >> std::ws).eof())
	{
		std::cout << "Invalid index.\n";
		return (false);
	}
	if (index < 0 || index > 7)
	{
		std::cout << "Invalid index.\n";
		return (false);
	}
	return (true);
}

void PhoneBook::searchContact()
{
	printAllContacts();
	if (contactCount == 0)
	{
		std::cout << "No contacts.\n";
		return;
	}
	std::string input;
	if (!inputForm("Search index: ", input))
	{
		std::cout << "Failed.\n";
		return;
	}
	int index;
	if (!parseIndex(input, index))
		if (!inputForm("Search index: ", input))
		{
			std::cout << "Error input form.\n";
			return;
		}
	printContact(index);
	return;
}