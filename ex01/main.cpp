#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>

int main()
{
	const int n = 10;
	Animal* animals[10];
	Dog *dog = new Dog();
	Cat* cat = new Cat();
	// Deep copy test
	Cat test;
	std::cout << dog->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;
	cat->setIdea(0, "Test cat");
	std::cout << "cat idea: " << cat->getIdea(0) << std::endl;
	test = *cat;
	cat->setIdea(0, "new idea");
	std::cout << "cat idea: " << cat->getIdea(0) << std::endl;
	std::cout << "test idea " << test.getIdea(0) << std::endl;
	dog->setIdea(0, "Test dog");
	std::cout << "dog idea: " << dog->getIdea(10) << std::endl;
	std::cout << "making a copy of the dog" << std::endl;
	Dog cpyDog(*dog);
	dog->setIdea(0, "new dog idea");
	std::cout << "dog idea: " << dog->getIdea(10) << std::endl;
	std::cout << "cpyDog idea: " << cpyDog.getIdea(10) << std::endl;
	
	dog->makeSound();
	cat->makeSound();
	delete(dog);
	delete(cat);

	const WrongAnimal* wngAnm = new WrongAnimal();
	const WrongAnimal* wngCat = new WrongCat();
	std::cout << wngCat->getType() << " " << std::endl;
	wngAnm->makeSound();
	wngCat->makeSound();
	delete(wngCat);
	delete(wngAnm);

	// loop test
	for (int i = 0; i < n; i++)
	{
		if (i % 2 == 0)
			animals[i] = new Cat();
		else
			animals[i] = new Dog();
	}
	for (int i = 0; i < n; i++)
		delete(animals[i]);
	return (0);
}