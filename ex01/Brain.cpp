/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:43:10 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:54:45 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain(void)
{
    std::cout << "Brain default constructor called 🧠" << std::endl;
}

Brain::Brain(const Brain &copy)
{
    *this = copy;
}

Brain   &Brain::operator=(const Brain &copy)
{
    int i = 0;
    for (i = 0; i < 100; i++)
        this->ideas[i] = copy.ideas[i];
    return (*this);
}

Brain::~Brain(void)
{
    std::cout << "Brain Destructor called 🤯" << std::endl;
}