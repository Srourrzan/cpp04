#include "Cat.hpp"

int main()
{
	const Animal *cat = new Cat();
	cat->makeSound();
	delete(cat);
	return (0);
}