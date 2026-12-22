#ifndef __I_MATERIA_SOURCE_H__
# define __I_MATERIA_SOURCE_H__

# include <iostream>

# include "AMateria.hpp"

// ************************************************************************** //
//                          MateriaSource Interface                      	  //
// ************************************************************************** //

class IMateriaSource {

public:

    virtual ~IMateriaSource( void ) {}
	virtual void learnMateria( AMateria* ) = 0;
	virtual AMateria* createMateria( std::string const & type ) = 0;

};

#endif /* __I_MATERIA_SOURCE_H__ */
