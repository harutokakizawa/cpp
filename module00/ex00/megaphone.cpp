#include <cctype>
#include <iostream>
#include <string>

int	main(int argc, char* argv[])
{
	if (argc == 1) {
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return (0);
	}
	for (int i=1; i < argc; i++) {
		const std::string	s(argv[i]);
		for (std::string::size_type j=0; j < s.size(); j++)
		{
			unsigned char c = static_cast<unsigned char>(s[j]);
			std::cout << static_cast<char>(std::toupper(c));
		}
	}
	std::cout << std::endl;
	return (0);
}
