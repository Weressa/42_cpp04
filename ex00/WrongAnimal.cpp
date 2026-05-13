/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 19:27:38 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:33:04 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : type("WrongAnimal")
{
  std::cout << "WrongAnimal default constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &copy) : type("WrongAnimal")
{
  WrongAnimal::operator=(copy);
  std::cout << "WrongAnimal copy constructor called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &copy)
{
  if (this != &copy)
    this->type = copy.getType();
  return (*this);
}

void    WrongAnimal::makeSound(void) const
{
  std::cout << "Random WrongAnimal sound" << std::endl;
}

const std::string     &WrongAnimal::getType(void) const
{
  return (this->type);
}

WrongAnimal::~WrongAnimal()
{
  std::cout << "WrongAnimal destructor called" << std::endl;
}