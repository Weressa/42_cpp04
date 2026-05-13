/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:18:54 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:07:50 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void)
{
    type = "Dog";
    std::cout << "Dog default constructor called 🐕" << std::endl;
}

Dog::Dog(const Dog &copy) : Animal(copy)
{
    type = "Dog";
    std::cout << "Dog copy constructor called 🐕" << std::endl;    
}

Dog  &Dog::operator=(const Dog &copy)
{
    if (this != &copy)
        this->type = copy.type;
    return (*this);
}

void    Dog::makeSound(void) const
{
    std::cout << "🐶 Woof Woof 🐶" << std::endl;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called 🐕" << std::endl;
}