/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:37:59 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:06:34 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal(void) : type("Animal")
{
  std::cout << "Animal default constructor called" << std::endl;
}

Animal::Animal(const Animal &copy) : type("Animal")
{
  Animal::operator=(copy);
  std::cout << "Animal copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &copy)
{
  if (this != &copy)
    this->type = copy.getType();
  return (*this);
}

void    Animal::makeSound(void) const
{
  std::cout << "Random Animal sound" << std::endl;
}

const std::string     &Animal::getType(void) const
{
  return (this->type);
}

Animal::~Animal()
{
  std::cout << "Animal destructor called" << std::endl;
}