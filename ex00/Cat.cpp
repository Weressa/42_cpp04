/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 19:15:01 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:07:31 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat(void)
{
    type = "Cat";
    std::cout << "Cat default constructor called 🐈" << std::endl;
}

Cat::Cat(const Cat &copy) : Animal(copy)
{
    type = "Cat";
    std::cout << "Cat copy constructor called 🐈" << std::endl;    
}

Cat  &Cat::operator=(const Cat &copy)
{
    if (this != &copy)
        this->type = copy.type;
    return (*this);
}

void    Cat::makeSound(void) const
{
    std::cout << "🐱 Miaou Miaou 🐱" << std::endl;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called 🐈" << std::endl;
}