#ifndef ANIMAL_H
# define ANIMAL_H

# include <string>

class Animal
{
public:
    Animal();
    ~Animal();
    Animal(std::string const &type);
    

protected:
    std::string type;
};

#endif 