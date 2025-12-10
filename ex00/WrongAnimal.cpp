#include "WrongAnimal.hpp"
#include <iostream>

WrongAnimal::WrongAnimal()
	: _type("")
{
	std::cout << "WrongAnimal is constructed"
						<< std::endl;
	return ;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal is deconstructed"
						<< std::endl;
	return ;
}

WrongAnimal::WrongAnimal( WrongAnimal const & src )
	: _type(src._type)
{
	std::cout << "WrongAnimal copy constructor is called"
						<< std::endl;
	return ;
}

WrongAnimal::WrongAnimal( std::string const &type )
	: _type(type)
{
	std::cout << "WrongAnimal is constructed"
						<< std::endl;
	return ;
}

WrongAnimal & WrongAnimal::operator=( WrongAnimal const & rhs )
{
	std::cout << "WrongAnimal assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

void WrongAnimal::makeSound() const
{
	std::cout << "WrongAnimal sound"
						<< std::endl;
	return ;
}

std::string WrongAnimal::getType ( ) const
{
	return (this->_type);
}