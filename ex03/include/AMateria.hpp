/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:00:33 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:24:49 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <iostream>
#include <string>
#include "ICharacter.hpp"

class AMateria
{
    
    public:
    AMateria(void);
    AMateria(std::string const &type);
    AMateria(AMateria const &other);
    const std::string  &getType() const;
    AMateria  &operator=(const AMateria &other);

    virtual AMateria *clone() const = 0;
    virtual void use(ICharacter &target);

    virtual ~AMateria(void);
    
    protected:
    std::string _type;

};

#endif