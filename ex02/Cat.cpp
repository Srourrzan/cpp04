#include "Cat.hpp"
#include <iostream>

Cat::Cat()
	: AAnimal("Cat")
{
	std::cout << "Cat default constructor called"
						<< std::endl;
	this->_brain = new Brain();
	return ;
}

Cat::~Cat()
{
	std::cout << "Cat deconstructed"
						<< std::endl;
	delete(this->_brain);
	return ;
}

Cat::Cat( Cat const & src )
	: AAnimal(src._type)
{
	std::cout << "Cat copy constructor called"
						<< std::endl;
	this->_brain = new Brain(*src._brain);
	return ;
}

Cat & Cat::operator= ( Cat const & rhs )
{
	std::cout << "Cat assignment operator called"
						<< std::endl;
	if (this != &rhs)
	{
		this->_type = rhs._type;
		delete(this->_brain);
		this->_brain = new Brain(*rhs._brain);
	}
	return (*this);
}

void Cat::makeSound() const 
{
	std::cout << "Brrrr.."
						<< std::endl;
	return ;
}

void Cat::setIdea(int index, std::string const & idea)
{
	this->_brain->setIdea(index, idea); 
}

const std::string& Cat::getIdea( int index ) const
{
	return (this->_brain->getIdea(index));
}