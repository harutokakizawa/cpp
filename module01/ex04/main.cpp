#include <fstream>
#include <iostream>

std::string replaceAll(
    const std::string &content,
    const std::string &s1,
    const std::string &s2)
{
    std::string result;
    std::string::size_type pos = 0;
    std::string::size_type found = 0;

    while ((found = content.find(s1, pos)) != std::string::npos)
    {
        result += content.substr(pos, found - pos);
        result += s2;
        pos = found + s1.size();
    }
    result += content.substr(pos);
    return (result);
}

int main(int argc, char *argv[])
{
    if (argc != 4)
    {
        std::cerr << "Error: invalid number of arguments." << '\n';
        std::cerr << "Usage: ./replace <filename> <s1> <s2>" << '\n';
        return (1);
    }

    std::string inputFilename = argv[1];
    std::string outputFilename = inputFilename + ".replace";
    std::string s1 = argv[2];
    std::string s2 = argv[3];

    if (s1.empty())
    {
        std::cerr << "s1 must not be empty." << '\n';
        return (1);
    }

    std::ifstream fin(inputFilename.c_str());
    if (!fin)
    {
        std::cerr << "Failed to open a file." << '\n';
        return (1);
    }

    std::string content;
    std::string line;
    while (std::getline(fin, line))
    {
        content += line;
        if (!fin.eof())
            content += '\n';
    }

    std::ofstream fout(outputFilename.c_str());
    if (!fout)
    {
        std::cerr << "Failed to open a file." << '\n';
        return (1);
    }

    fout << replaceAll(content, s1, s2);
}