#include <string>
#include <iostream>

std::string truncate(const std::string &str)
{
    if (str.size() <= 10)
        return str;
    return str.substr(0, 9) + ".";
}

bool inputForm(const std::string &prompt, std::string &input)
{
    while (true)
    {
        std::cout << prompt;
        if (!std::getline(std::cin, input))
            return (false);
        if (!input.empty())
            return (true);
        std::cout << "Empty. Try again." << std::endl;
    }
}