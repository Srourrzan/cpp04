#ifndef WRONGANIMAL_H
# define WRONGANIMAL_H

# include <string>

class WrongAnimal
{
public:
  WrongAnimal( );
  ~WrongAnimal( );
	WrongAnimal( WrongAnimal const & src );
  WrongAnimal( std::string const &type );
	WrongAnimal & operator= ( WrongAnimal const & rhs );
  void makeSound ( ) const ;
  std::string getType( ) const;

protected:
  std::string _type;
};

#endif 