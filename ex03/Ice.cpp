/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:57:12 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:09:31 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"
#include "ICharacter.hpp"

Ice::Ice(void)
{
    
}

Ice::Ice(AMateria const &other)
{
    
}

Ice::~Ice()
{
    
}

Ice* Ice::clone() const
{
    
}
void Ice::use(ICharacter& target)
{
    std::cout <<  "* shoots an ice bolt at " << target << std::endl;
}
