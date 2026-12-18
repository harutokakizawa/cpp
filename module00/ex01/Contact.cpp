#include "Contact.hpp"
#include <cctype>
#include <string>
#include <iostream>

bool Contact::setFirstName(const std::string &name)
{
	if (name.empty())
		return (false);
	firstName = name;
	return (true);
}

bool Contact::setLastName(const std::string &name)
{
	if (name.empty())
		return (false);
	lastName = name;
	return (true);
}

bool Contact::setNickname(const std::string &name)
{
	if (name.empty())
		return (false);
	nickname = name;
	return (true);
}

bool Contact::setPhoneNumber(const std::string &number)
{
	if (number.empty())
		return (false);
	for (std::string::size_type i = 0; i < number.size(); i++)
	{
		if (!std::isdigit(static_cast<unsigned char>(number[i])))
		{
			std::cout << "Not number.\n";
			return (false);
		}
	}
	phoneNumber = number;
	return (true);
}

bool Contact::setDarkestSecret(const std::string &secret)
{
	if (secret.empty())
		return (false);
	darkestSecret = secret;
	return (true);
}

const std::string &Contact::getFirstName() const
{
	return firstName;
}

const std::string &Contact::getLastName() const
{
	return lastName;
}

const std::string &Contact::getNickname() const
{
	return nickname;
}

const std::string &Contact::getPhoneNumber() const
{
	return phoneNumber;
}

const std::string &Contact::getDarkestSecret() const
{
	return darkestSecret;
}
