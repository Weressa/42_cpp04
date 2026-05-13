/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 17:02:21 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 17:27:22 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CURE_HPP
#define CURE_HPP

#include "AMateria.hpp"
#include <iostream>
#include <string>
#include "ICharacter.hpp"

class   Cure : public AMateria
{
    Cure(void);
    Cure(const Cure &other);
    ~Cure(void);
    Cure  &operator=(const Cure &other)

    virtual Cure *clone() const
    virtual void use(ICharacter &target);

};

#endif