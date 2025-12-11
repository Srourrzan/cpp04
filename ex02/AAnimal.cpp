#include "AAnimal.hpp"
#include <iostream>

AAnimal::AAnimal()
	: _type("")
{
	std::cout << "Animal is constructed"
						<< std::endl;
	return ;
}

AAnimal::~AAnimal()
{
	std::cout << "Animal is deconstructed"
						<< std::endl;
	return ;
}

AAnimal::AAnimal( AAnimal const & src )
	: _type(src._type)
{
	std::cout << "Animal copy constructor is called"
						<< std::endl;
	return ;
}

AAnimal::AAnimal( std::string const &type )
	: _type(type)
{
	std::cout << "Animal is constructed"
						<< std::endl;
	return ;
}

AAnimal & AAnimal::operator=( AAnimal const & rhs )
{
	std::cout << "Animal assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

std::string const & AAnimal::getType ( ) const
{
	return (this->_type);
}