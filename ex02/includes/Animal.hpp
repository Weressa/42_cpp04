/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:38:46 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 14:33:40 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class   Animal
{
    public:
    Animal(void);
    Animal(const Animal &copy);
    virtual ~Animal();
    Animal  &operator=(const Animal &copy);
    virtual void    makeSound(void) const = 0;
    const std::string     &getType(void) const;
    
    protected:
    std::string type;
};

#endif