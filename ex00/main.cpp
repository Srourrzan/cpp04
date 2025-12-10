#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"
#include <iostream>

int main()
{
	const Animal* meta = new Animal();
	const Animal* dog = new Dog();
	const Animal* cat = new Cat();

	std::cout << dog->getType() << " " << std::endl;
	std::cout << cat->getType() << " " << std::endl;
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