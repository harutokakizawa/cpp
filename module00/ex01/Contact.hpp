#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
public:
	bool setFirstName(const std::string &name);
	bool setLastName(const std::string &name);
	bool setNickname(const std::string &name);
	bool setPhoneNumber(const std::string &number);
	bool setDarkestSecret(const std::string &secret);
	const std::string &getFirstName() const;
	const std::string &getLastName() const;
	const std::string &getNickname() const;
	const std::string &getPhoneNumber() const;
	const std::string &getDarkestSecret() const;

private:
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;
};

#endif
