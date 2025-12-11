#ifndef CAT_H
# define CAT_H

# include "Brain.hpp"
# include "AAnimal.hpp"

class Cat: public AAnimal
{
public:
	Cat( );
	virtual ~Cat( );
	Cat( Cat const & src );
	virtual void makeSound( ) const ;
	Cat & operator= ( Cat const & rhs );
	virtual const std::string& getIdea( int index ) const;
	virtual void setIdea(int index, std::string const & idea);

private:
	Brain* _brain;
};

#endif