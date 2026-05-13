/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:36:24 by assabich          #+#    #+#             */
/*   Updated: 2026/02/11 14:41:29 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"
#include "WrongAnimal.hpp"

#include <iostream>

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << j->getType() << " " << std::endl;
    std::cout << i->getType() << " " << std::endl;
    std::cout << meta->getType() << " " << std::endl;
    
    i->makeSound(); //will output the cat sound!
    j->makeSound();
    meta->makeSound();
    
    delete meta;
    delete i;
    delete j;
    
    std::cout << std::endl;
    const WrongAnimal* beta = new WrongAnimal();
    const WrongAnimal* a = new WrongCat();
    std::cout << beta->getType() << " " << std::endl;
    std::cout << a->getType() << " " << std::endl;
    beta->makeSound();
    a->makeSound();
    delete beta;
    delete a;


    return (0);
}