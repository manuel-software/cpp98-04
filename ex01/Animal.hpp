#ifndef __ANIMAL_H__
# define __ANIMAL_H__

# include <iostream>

# define LOG(x) std::cout << x << std::endl

// ************************************************************************** //
//                               Animal Class                             	  //
// ************************************************************************** //

class Animal {

public:

	Animal( void );
	Animal( Animal const & src );
	virtual ~Animal( void );
	Animal &	operator = ( Animal const & rhs );

	std::string		getType( void ) const;

	virtual void	makeSound( void ) const;

protected:

	Animal( std::string type );

	std::string type;

};

std::ostream &  operator << ( std::ostream & o, Animal const & p);

#endif /* __ANIMAL_H__ */
