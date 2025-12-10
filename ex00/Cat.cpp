#include "Cat.hpp"
#include <iostream>

Cat::Cat()
	: Animal("Cat")
{
	std::cout << "Cat default constructor called"
						<< std::endl;
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat deconstructed"
						<< std::endl;
	return ;
}

Cat::Cat( Cat const & src)
	: Animal(src._type)
{
	std::cout << "Cat copy constructor called"
						<< std::endl;
	return ;
}

Cat & Cat::operator= ( Cat const & rhs )
{
	std::cout << "Cat assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

void Cat::makeSound() const 
{
	std::cout << "Brrrr.."
						<< std::endl;
	return ;
}
