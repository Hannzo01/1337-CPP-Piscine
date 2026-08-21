/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 17:09:11 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/29 11:10:43 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

std::string WrongAnimal::getType() const
{
    return type;
}

void WrongAnimal::makeSound() const
{
    std::cout << "That is a sound of wrong Animal " << std::endl ;
}

WrongAnimal::WrongAnimal()
{
    std::cout << "[Wrong Animal] Constructor is called at "<< this << std::endl;
}

WrongAnimal::~WrongAnimal()
{
    std::cout << "[Wrong Animal] Destructor is called at "<< this << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{
    std::cout << "[Wrong Animal] Copy Constructor is called at "<< this << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
    std::cout << "[Wrong Animal] Copy assignement is called at "<< this << std::endl;
    type = other.type;
    return *this;
}
