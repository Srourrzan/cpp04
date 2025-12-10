#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>

int main()
{
	const Animal* meta = new Animal();
	const Animal* dog = new Dog();
	Cat* cat = new Cat();
	Cat *test;

	std::cout << dog->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;
	cat->setIdea(0, "Test");
	std::cout << "cat idea: " << cat->getIdea(0) << std::endl;
	test = cat;
	cat->setIdea(0, "new idea");
	std::cout << "cat idea: " << cat->getIdea(0) << std::endl;
	std::cout << "test idea " << test->getIdea(0) << std::endl;

	dog->makeSound();
	cat->makeSound();
	meta->makeSound();
	delete(meta);
	delete(dog);
	delete(cat);

	const WrongAnimal* wngAnm = new WrongAnimal();
	const WrongAnimal* wngCat = new WrongCat();
	std::cout << wngCat->getType() << " " << std::endl;
	wngAnm->makeSound();
	wngCat->makeSound();
	delete(wngCat);
	delete(wngAnm);
	return (0);
}