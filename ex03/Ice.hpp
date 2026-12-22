#ifndef __ICE_H__
# define __ICE_H__

# include <iostream>

# include "AMateria.hpp"

// ************************************************************************** //
//                               Ice Class                             		  //
// ************************************************************************** //

class Ice : public AMateria {

public:

	Ice( void );
	Ice( Ice const & src );
	virtual ~Ice( void );
	Ice & operator = ( Ice const & rhs );

	virtual AMateria* clone( void ) const;
	virtual void use( ICharacter & target );

};

#endif /* __ICE_H__ */
