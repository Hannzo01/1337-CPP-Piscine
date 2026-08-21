/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 17:13:25 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/10 17:13:26 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

void HumanA::attack() const
{
	std::cout << name << " attacks with " << w1.getType() << std::endl;
}

HumanA::HumanA(std::string name, Weapon& weap) : name(name), w1(weap) {}
