/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:36:24 by assabich          #+#    #+#             */
/*   Updated: 2026/02/09 19:19:30 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

#include <iostream>

int main()
{
    int i;
    Animal *animal[6];
    
    for (i = 0; i < 3; i++)
        animal[i] = new Dog(); 
    for (i = 3; i < 6; i++)
        animal[i] = new Cat();   
    
    for (i = 0; i < 6; i++)
    {
        std::cout << animal[i]->getType() << " " << std::endl;
        animal[i]->makeSound();
    }
    for (i = 0; i < 6; i++)
        delete animal[i];   
    return (0);
}