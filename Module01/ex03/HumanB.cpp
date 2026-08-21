/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:13:29 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/10 17:13:31 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

void HumanB::attack() const
{
	if (w1 != NULL)
		std::cout << name << " attacks with" << w1->getType() << std::endl;
	else
		std::cout << name << " had no weapon" << std::endl;

}

HumanB::HumanB(std::string name_value) : name(name_value){
		w1 = NULL;
} 
void HumanB::setWeapon(Weapon &weap)
{
	w1 = &weap;
}