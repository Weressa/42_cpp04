/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:55:03 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:29:29 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "WrongCat.hpp"

WrongCat::WrongCat(void)
{
    type = "WrongCat";
    std::cout << "WrongCat default constructor called 🐈" << std::endl;
}

WrongCat::WrongCat(const WrongCat &copy) : WrongAnimal(copy)
{
    type = "WrongCat";
    std::cout << "WrongCat copy constructor called 🐈" << std::endl;    
}

WrongCat  &WrongCat::operator=(const WrongCat &copy)
{
    this->type = copy.type;
    return (*this);
}

void    WrongCat::makeSound(void) const
{
    std::cout << "🐱 Miaou Miaou 🐱" << std::endl;
}

WrongCat::~WrongCat()
{
    std::cout << "WrongCat destructor called 🐈" << std::endl;
}