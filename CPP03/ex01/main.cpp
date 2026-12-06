/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:44:53 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/06 21:55:28 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>


int main()
{
        ClapTrap bob("Bob");

        bob.attack("Enemy");
        bob.takeDamage(4);
        bob.beRepaired(2);
        bob.takeDamage(20);
        bob.attack("Enemy");
        bob.beRepaired(5);
    	std::cout << "\n";
        
	ScavTrap ruth("Ruth");

        ruth.guardGate();
        ruth.attack("Enemy");
        ruth.takeDamage(42);
        ruth.beRepaired(6);
        ruth.takeDamage(80);
        ruth.attack("Enemy");
        ruth.beRepaired(12);

    return 0;
}
