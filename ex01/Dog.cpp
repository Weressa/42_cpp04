/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:18:54 by assabich          #+#    #+#             */
/*   Updated: 2026/02/12 11:40:11 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog(void)
{
    std::cout << "Dog default constructor called 🐕" << std::endl;
    type = "Dog";
    brain = new Brain();
}

Dog::Dog(const Dog &copy)
{
    std::cout << "Dog copy constructor called 🐕" << std::endl;    
    if (this != &copy)
    {
        this->type = copy.type;
        this->brain = new Brain(*copy.brain);
    }
}

Dog  &Dog::operator=(const Dog &copy)
{
    if (this != &copy)
    {
        this->type = copy.type;
        delete this->brain;
        this->brain = new Brain(*copy.brain);
    }
    return (*this);
}

void    Dog::makeSound(void) const
{
    std::cout << "🐶 Woof Woof 🐶" << std::endl;
}

Dog::~Dog()
{
    delete brain;
    std::cout << "Dog destructor called 🐕" << std::endl;
}