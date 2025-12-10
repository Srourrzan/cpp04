#ifndef CAT_H
# define CAT_H

# include "Animal.hpp"

class Cat: public Animal
{
public:
	Cat( );
	virtual ~Cat( );
	Cat( Cat const & src );
	Cat & operator= ( Cat const & rhs );
	virtual void makeSound( ) const ;

private:
	std::string _type;
};

#endif