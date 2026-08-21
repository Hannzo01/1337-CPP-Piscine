/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 18:35:49 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/18 18:35:50 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

void DiamondTrap::whoAmI()
{
    std::cout << "DiamondTrap name is: " << _name << std::endl;
    std::cout << "ClapTrap name is: " << ClapTrap::_name << std::endl;
}

DiamondTrap::DiamondTrap() : ClapTrap("Default_clap_name"), FragTrap("Default"), ScavTrap("Default")
{
    std::cout << "DiamondTrap default constructor called" << std::endl;
    _name = "Default";
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 30;
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"),FragTrap(name) ,ScavTrap(name)
{
    std::cout << "DiamondTrap constructor called" << std::endl;
    _name = name;
    _hit_points = 100;
    _energy_points = 50;
    _attack_damage = 30;
}
DiamondTrap::~DiamondTrap(){
    std::cout << "DiamondTrap Destructor is called" << std::endl;
}
    
DiamondTrap::DiamondTrap(const DiamondTrap& other) : ClapTrap(other), FragTrap(other), ScavTrap(other), _name(other._name)
{
	std::cout << "DiamondTrap Copy constructor is called" << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
	std::cout << "DiamondTrap Copy assignmenet operator is called" << std::endl;
	if (this == &other)
		return *this;
    ClapTrap::operator=(other);
	_name = other._name;
	return *this;
}

void    DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}