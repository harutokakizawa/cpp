#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "Dog.hpp"

#define OBJECT_COUNT 4

int main()
{
    {
        std::cout << "=== Test ===\n";
        Animal *animals[2];

        animals[0] = new Dog();
        animals[1] = new Cat();

        animals[0]->makeSound();
        animals[1]->makeSound();

        delete animals[0];
        delete animals[1];

        // Animal animal; // 抽象クラスなのでコンパイルエラーになる
        return 0;
    }
    return 0;
}