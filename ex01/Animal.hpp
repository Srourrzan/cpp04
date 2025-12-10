#ifndef ANIMAL_H
# define ANIMAL_H

# include <string>

class Animal
{
public:
  Animal( );
  virtual ~Animal( );
	Animal( Animal const & src );
  Animal( std::string const &type );
  virtual void makeSound ( ) const ;
  std::string const & getType( ) const;
	Animal & operator= ( Animal const & rhs );
  

protected:
  std::string _type;
};

#endif 