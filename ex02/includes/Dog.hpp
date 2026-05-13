/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:45:31 by assabich          #+#    #+#             */
/*   Updated: 2026/02/09 19:20:12 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include <iostream>
#include <string>
#include "Animal.hpp"
#include "Brain.hpp"

class Dog : public Animal
{
    public:
    Dog(void);
    Dog(const Dog &copy);
    Dog  &operator=(const Dog &copy);
    virtual void makeSound(void) const;
    ~Dog();
    
    private:
    Brain   *brain;
};
#endif