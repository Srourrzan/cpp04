#include "WrongCat.hpp"
#include <iostream>

WrongCat::WrongCat()
	: WrongAnimal("Cat")
{
	std::cout << "WrongCat default constructor called"
						<< std::endl;
	return ;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat deconstructed"
						<< std::endl;
	return ;
}

WrongCat::WrongCat( WrongCat const & src)
	: WrongAnimal(src._type)
{
	std::cout << "Cat copy constructor called"
						<< std::endl;
	return ;
}

WrongCat & WrongCat::operator= ( WrongCat const & rhs )
{
	std::cout << "Cat assignment operator called"
						<< std::endl;
	if (this != &rhs)
		this->_type = rhs._type;
	return (*this);
}

void WrongCat::makeSound() const 
{
	std::cout << "Brrrr.."
						<< std::endl;
	return ;
}
