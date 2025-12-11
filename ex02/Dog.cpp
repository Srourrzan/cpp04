#include "Dog.hpp"
#include <iostream>

Dog::Dog( )
	: AAnimal("Dog")
{
	std::cout << "Dog default constructor called"
						<< std::endl;
	this->_brain = new Brain();
	return ;
}

Dog::~Dog( )
{
	std::cout << "Dog deconstructed"
						<< std::endl;
	delete(this->_brain);
	return ;
}

Dog::Dog( Dog const & src )
	: AAnimal(src._type)
{
	std::cout << "Dog assignment operator called"
						<< std::endl;
	this->_brain = new Brain(*src._brain);
	return ;
}

Dog & Dog::operator= ( Dog const & rhs )
{
	std::cout << "Dog assignment operator called"
						<< std::endl;
	if (this != &rhs)
	{
		this->_type = rhs._type;
		delete(this->_brain);
		this->_brain = new Brain(*rhs._brain);
	}
	return (*this);
}

void Dog::makeSound( ) const
{
	std::cout << "Bark"
						<< std::endl;
	return ;
}

void Dog::setIdea(int index, std::string const & idea)
{
	this->_brain->setIdea(index, idea);
}

const std::string& Dog::getIdea( int index ) const
{
	return (this->_brain->getIdea(index));
}