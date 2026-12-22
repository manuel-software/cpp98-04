#ifndef __WRONG_CAT_H__
# define __WRONG_CAT_H__

# include <iostream>

# include "WrongAnimal.hpp"

// ************************************************************************** //
//                               WrongCat Class                               //
// ************************************************************************** //

class WrongCat : public WrongAnimal {

public:

	WrongCat( void );
	WrongCat( WrongCat const & src );
	~WrongCat( void );
	WrongCat & operator = ( WrongCat const & rhs );

	void	makeSound( void ) const;

};

std::ostream &  operator << ( std::ostream & o, WrongCat const & p);

#endif /* __WRONG_CAT_H__ */
