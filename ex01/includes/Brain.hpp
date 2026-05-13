/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: assabich <assabich@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 17:46:00 by assabich          #+#    #+#             */
/*   Updated: 2026/02/10 19:56:39 by assabich         ###   ########.fr       */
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
    Brain(const Brain &copy);
    Brain   &operator=(const Brain &copy);
    ~Brain(void);

    private:
    std::string ideas[100];
};

#endif