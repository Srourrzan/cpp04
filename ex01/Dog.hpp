#ifndef DOG_H
# define DOG_H

# include "Animal.hpp"

class Dog : public Animal
{
public:
  Dog( );
  virtual ~Dog( );
  Dog( Dog const & src );
  Dog & operator= ( Dog const & rhs );
  virtual void makeSound( ) const;

private:
  std::string _type;
};

#endif