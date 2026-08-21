/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 17:09:16 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/29 11:08:53 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    std::cout << "[WrongCat Constructor is called at "<< this << std::endl;
    type = "WrongCat";
}

WrongCat::~WrongCat()
{
    std::cout << "[WrongCat Destructor is called at "<< this << std::endl;
}

void WrongCat::makeSound() const
{
    std::cout << "The WrongCat is meowing !" << std::endl;
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
    std::cout << "[Wrong cat] Copy Constructor is called at "<< this << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
    std::cout << "[Wrong cat] Copy assignement operator is called at "<< this << std::endl;
    WrongAnimal::operator=(other);
    return *this;
}
