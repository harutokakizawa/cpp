#include "Cat.hpp"
#include <iostream>

Cat::Cat() : Animal("Cat"), brain(new Brain)
{
    std::cout << "Cat default constructor called\n";
}

Cat::Cat(const Cat &cat) : Animal(cat), brain(new Brain(*(cat.brain)))
{
    std::cout << "Cat copy constructor called\n";
}

Cat &Cat::operator=(const Cat &cat)
{
    std::cout << "Cat copy assignment operator called\n";
    if (this != &cat)
    {
        Animal::operator=(cat);
        *brain = *(cat.brain);
    }
    return *this;
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat destructor called\n";
}

void Cat::makeSound() const
{
    std::cout << "Meow!\n";
}

void Cat::setIdea(int index, const std::string idea)
{
    brain->setIdea(index, idea);
}

const std::string &Cat::getIdea(int index) const
{
    return brain->getIdea(index);
}