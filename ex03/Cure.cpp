/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 17:05:39 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:12:00 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"
#include "ICharacter.hpp"

Cure::Cure(void)
{

}

Cure::Cure(const Cure &other)
{

}

Cure *Cure::clone() const
{
    
}

void Cure::use(ICharacter &target)
{
    std::cout << "* heals " << target << "'s wounds *" << std::endl;
}

Cure::~Cure(void)
{

}