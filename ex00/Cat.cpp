#include "Cat.hpp"
#include <iostream>

Cat::Cat()
	: _type("Cat")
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
	: _type(src._type)
{
	std::cout << "Cat copy constructor called"
						<< std::endl;
	return ;
}

Cat & Cat::operator= ( Cat const & rhs )
{
	std::cout << "Animal assignment operator called"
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