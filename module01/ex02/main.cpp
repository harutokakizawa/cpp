#include <string>
#include <iostream>

int main()
{
    std::string text = "HI THIS IS BRAIN";
    std::string *stringPTR = &text;
    std::string &stringREF = text;

    std::cout << &text << '\n';
    std::cout << stringPTR << '\n';
    std::cout << &stringREF << '\n';

    std::cout << text << '\n';
    std::cout << *stringPTR << '\n';
    std::cout << stringREF << '\n';

    return (0);
}