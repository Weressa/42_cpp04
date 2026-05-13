/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 14:58:25 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:26:08 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(void)
{

}

AMateria::AMateria(std::string const &type)
{
    
}

AMateria::AMateria(AMateria const &other)
{
    if (this != &copy)
        this->type = copy.getType();
    return (*this);
}

AMateria  &operator=(const AMateria &other)
{
    if (this != &copy)
        this->type = copy.getType();
    return (*this);
}

std::string const &AMateria::getType() const
{

}

AMateria::AMateria *clone() const
{

}

void AMateria::use(ICharacter &target)
{
    
}

AMateria::~AMateria()
{
    
}

