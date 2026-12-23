#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
    std::cout << "Brain default constructor called\n";
}

Brain::Brain(const Brain &brain)
{
    std::cout << "Brain copy constructor called\n";
    for (int i = 0; i < IDEAS_COUNT; i++)
        ideas[i] = brain.ideas[i];
}

Brain &Brain::operator=(const Brain &brain)
{
    std::cout << "Brain copy assignment operator called\n";
    if (this != &brain)
    {
        for (int i = 0; i < IDEAS_COUNT; i++)
            ideas[i] = brain.ideas[i];
    }
    return *this;
}

Brain::~Brain()
{
    std::cout << "Brain destructor called\n";
}

void Brain::setIdea(int index, const std::string idea)
{
    ideas[index] = idea;
}

const std::string &Brain::getIdea(int index) const
{
    return (ideas[index]);
}