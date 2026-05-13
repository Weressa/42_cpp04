/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:42:17 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:27:52 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ICE_HPP
#define ICE_HPP

#include <iostream>
#include <string>
#include "AMateria.hpp"
#include "ICharacter.hpp"


class   Ice : public AMateria
{

     public:
    Ice(void);
    Ice(AMateria const &other);
    ~Ice();
    Ice  &operator=(const Ice &other)

    virtual Ice* clone() const;
    virtual void use(ICharacter& target);

};
#endif