#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <string>

class Animal
{
protected:
    std::string type;

public:
    Animal();
    Animal(const std::string &type);
    Animal(const Animal &animal);
    Animal &operator=(const Animal &animal);
    virtual ~Animal();

    virtual void makeSound() const = 0;
    const std::string &getType() const;
};

#endif