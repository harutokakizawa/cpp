#ifndef BRAIN_CPP
#define BRAIN_CPP

#include <string>

#define IDEAS_COUNT 100

class Brain
{
private:
    std::string ideas[IDEAS_COUNT];

public:
    Brain();
    Brain(const Brain &brain);
    Brain &operator=(const Brain &brain);
    ~Brain();

    void setIdea(int index, const std::string idea);
    const std::string &getIdea(int index) const;
};

#endif