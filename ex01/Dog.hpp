#ifndef DOG_H
# define DOG_H

# include "Brain.hpp"
# include "Animal.hpp"

class Dog : public Animal
{
public:
	Dog( );
	virtual ~Dog( );
	Dog( Dog const & src );
	virtual void makeSound( ) const;
	Dog & operator= ( Dog const & rhs );
	virtual const std::string& getIdea( int index ) const;
	virtual void setIdea(int index, std::string const & idea);

private:
	Brain *_brain;
};

#endif