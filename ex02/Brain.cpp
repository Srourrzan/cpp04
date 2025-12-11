#include "Brain.hpp"
#include <iostream>

Brain::Brain( )
{
  std::cout << "Brain has been constructed"
						<< std::endl;
	return ;
}

Brain::~Brain()
{
	std::cout << "Brain has been deconstructed"
						<< std::endl;
	return ;
}

Brain::Brain( Brain const & src )
{
	std::cout << "Brain copy constructed has been called"
						<< std::endl;

	for( int i = 0; i < 100; i++)
		this->_ideas[i] = src._ideas[i];
	return ;
}

Brain& Brain::operator= (Brain const& rhs)
{
	std::cout << "Brain assignment operator called"
						<< std::endl;
	if (this != &rhs)
	{
		for( int i = 0; i < 100; i++ )
			this->_ideas[i] = rhs._ideas[i];
	}
	return (*this);
}

void Brain::setIdea(int index, std::string const &idea)
{
	if (index >=0 && index < 100)
		this->_ideas[index] = idea;
	return ;
}

const std::string& Brain::getIdea(int index) const
{
	static const std::string empty = "";
	
	if (index >= 0 && index < 100)
		return _ideas[index];
	return (empty);
}