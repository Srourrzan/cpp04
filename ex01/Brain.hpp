#ifndef BRAIN_H
# define BRAIN_H

# include <string>

class Brain
{
public:
    Brain( );
    ~Brain( );
    Brain( Brain const & src );
    Brain & operator= ( Brain const & rhs );
    void setIdea( int index, std::string const & idea);
    const std::string& getIdea( int index ) const;

private:
    std::string  _ideas[100];
};

#endif