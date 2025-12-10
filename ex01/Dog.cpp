#include "Dog.hpp"
#include <iostream>

Dog::Dog( )
	: Animal("Dog")
{
	std::cout << "Dog default constructor called"
						<< std::endl;
	return ;
}

Dog::~Dog( )
{
	std::cout << "Dog deconstructed"
						<< std::endl;
}

Dog::Dog( Dog const & src )
	: Animal(src._type)
{
	std::cout << "Dog assignment operator called"
						<< std::endl;
	return ;
}

Dog & Dog::operator= ( Dog const & rhs )
{
	std::cout << "Dog assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

void Dog::makeSound( ) const
{
	std::cout << "Bark"
						<< std::endl;
	return ;
}
