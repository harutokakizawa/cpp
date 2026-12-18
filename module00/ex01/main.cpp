#include <string>
#include <iostream>
#include "Utils.hpp"
#include "PhoneBook.hpp"

int main()
{
	PhoneBook phonebook;

	while (true)
	{
		std::string input;

		if (!inputForm("Enter command: ", input))
			return (1);
		else if (input == "EXIT")
			return (0);
		else if (input == "ADD")
		{
			if (!phonebook.addContact())
				std::cout << "Failed to add.\n";
		}
		else if (input == "SEARCH")
			phonebook.searchContact();
		else
		{
			std::cout << "Available commands:\n"
					  << "ADD    : Add a new contact.\n"
					  << "SEARCH : Display contacts\n"
					  << "EXIT   : Quit the program\n";
		}
	}
	return (0);
}
