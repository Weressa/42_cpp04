/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:41:48 by assabich          #+#    #+#             */
/*   Updated: 2026/02/09 19:20:16 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"
#include <iostream>
#include <string>

class   Cat : public Animal
{
    public:
    Cat(void);
    Cat(const Cat &copy);
    Cat  &operator=(const Cat &copy);
    virtual void makeSound(void) const;
    ~Cat();

    private:
    Brain   *brain;
};

#endif