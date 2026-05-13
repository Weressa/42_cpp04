/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:15:01 by assabich          #+#    #+#             */
/*   Updated: 2026/02/12 11:40:15 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(void)
{
    std::cout << "Cat default constructor called 🐈" << std::endl;
    type = "Cat";
    brain = new Brain();
}

Cat::Cat(const Cat &copy)
{
    std::cout << "Cat copy constructor called 🐈" << std::endl;    
    if (this != &copy)
    {
        this->type = copy.type;
        this->brain = new Brain(*copy.brain);
    }
}

Cat  &Cat::operator=(const Cat &copy)
{
    if (this != &copy)
    {
        this->type = copy.type;
        delete this->brain;
        this->brain = new Brain(*copy.brain);
    }
    return (*this);
}

void    Cat::makeSound(void) const
{
    std::cout << "🐱 Miaou Miaou 🐱" << std::endl;
}

Cat::~Cat()
{
    delete brain;
    std::cout << "Cat destructor called 🐈" << std::endl;
}