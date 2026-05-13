/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:46:00 by assabich          #+#    #+#             */
/*   Updated: 2026/02/09 17:50:09 by assabich         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>
#include <string>

class   Brain
{

    public:
    Brain(void);
    Brain(Brain &copy);
    Brain   &operator=(Brain &copy);
    ~Brain(void);

    private:
    std::string ideas[100];
};

#endif