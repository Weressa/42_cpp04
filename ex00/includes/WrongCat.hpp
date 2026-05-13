/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 17:55:30 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:29:55 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WRONGCAT_HPP
#define WRONGCAT_HPP

#include "WrongAnimal.hpp"
#include <iostream>
#include <string>

class   WrongCat : public WrongAnimal
{
    public:
    WrongCat(void);
    WrongCat(const WrongCat &copy);
    WrongCat  &operator=(const WrongCat &copy);
    void makeSound(void) const;
    ~WrongCat(); 
};

#endif