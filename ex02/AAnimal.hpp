#ifndef AANIMAL_H
# define AANIMAL_H

# include <string>

class AAnimal
{
public:
  AAnimal( );
  virtual ~AAnimal( );
	AAnimal( AAnimal const & src );
  AAnimal( std::string const &type );
  virtual void makeSound ( ) const = 0;
  std::string const & getType( ) const;
	AAnimal & operator= ( AAnimal const & rhs );

protected:
  std::string _type;
};

#endif 