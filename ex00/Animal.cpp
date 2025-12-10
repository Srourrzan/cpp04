#include "Animal.hpp"
#include <iostream>

Animal::Animal()
	: _type("")
{
	std::cout << "Animal is constructed"
						<< std::endl;
	return ;
}

Animal::~Animal()
{
	std::cout << "Animal is deconstructed"
						<< std::endl;
	return ;
}

Animal::Animal( Animal const & src )
	: _type(src._type)
{
	std::cout << "Animal copy constructor is called"
						<< std::endl;
	return ;
}

Animal::Animal( std::string const &type )
	: _type(type)
{
	std::cout << "Animal is constructed"
						<< std::endl;
	return ;
}

Animal & Animal::operator=( Animal const & rhs )
{
	std::cout << "Animal assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

void Animal::makeSound() const
{
	std::cout << "Animal sound"
						<< std::endl;
	return ;
}

std::string const & Animal::getType ( ) const
{
	std::cout << "Here" << std::endl;
	return (this->_type);
}