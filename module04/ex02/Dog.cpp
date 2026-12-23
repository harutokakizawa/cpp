#include "Dog.hpp"
#include <iostream>

Dog::Dog() : Animal("Dog"), brain(new Brain)
{
    std::cout << "Dog default constructor called\n";
}

Dog::Dog(const Dog &dog) : Animal(dog), brain(new Brain(*(dog.brain)))
{
    std::cout << "Dog copy constructor called\n";
}

Dog &Dog::operator=(const Dog &dog)
{
    std::cout << "Dog copy assignment operator called\n";
    if (this != &dog)
    {
        Animal::operator=(dog);
        *brain = *(dog.brain);
    }
    return *this;
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor called\n";
}

void Dog::makeSound() const
{
    std::cout << "Woof!\n";
}

void Dog::setIdea(int index, const std::string idea)
{
    brain->setIdea(index, idea);
}

const std::string &Dog::getIdea(int index) const
{
    return brain->getIdea(index);
}