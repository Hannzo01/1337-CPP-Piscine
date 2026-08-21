/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kemzouri <kemzouri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 18:36:00 by kemzouri          #+#    #+#             */
/*   Updated: 2025/11/18 18:36:01 by kemzouri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main()
{
    std::cout << "--- Construction ---" << std::endl;
    DiamondTrap d("Monster");
    std::cout << std::endl;

    std::cout << "--- Identity (Diamond) ---" << std::endl;
    d.whoAmI();
    std::cout << std::endl;

    std::cout << "--- Inherited Actions ---" << std::endl;
    d.attack("Target");
    d.guardGate();
    d.highFivesGuys();
    std::cout << std::endl;

    std::cout << "--- Destruction ---" << std::endl;
    return 0;
}