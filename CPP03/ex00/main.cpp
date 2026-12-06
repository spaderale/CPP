/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:45:11 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/06 20:00:46 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>
#include <ostream>


int main(void)
{
    ClapTrap a("Alpha");
    ClapTrap b("Beta");

    int round = 1;
    while (a.isAlive() && b.isAlive() && (a.getEnergyPoints() > 0 || b.getEnergyPoints() > 0))  
	    // precisas de getters!
    {
        std::cout << "\n--- Round " << round++ << " ---" << std::endl;
        a.attack("Beta");
        b.takeDamage(1);   // tens de ler o damage do atacante

        if (!b.isAlive())
            break;

        b.attack("Alpha");
        a.takeDamage(b.getAttackDamage());
    }
    std::cout << "\nGAME OVER" << std::endl;

 return(0);
}


/*int	main(void)
{
	std::cout << "==== Construction ====" << std::endl;
	ClapTrap	a("first");
	ClapTrap	b;

	std::cout << "\n==== Attack ====" << std::endl;
	a.attack("target_dummy");

	std::cout << "\n===== Take damage ====" <<std::endl;
	a.takeDamage(4);
	a.takeDamage(100);

	std::cout << "\n==== Repair ====" << std::endl;
	a.beRepaired(5);
	a.beRepaired(3);

	std::cout << "\n=== energy exhaustion ====" << std::endl;
	for (int i = 0; i < 10; i++)
		b.attack("spam");

	std::cout << "==== Copyassignement =====" << std::endl;
	ClapTrap	c(b);
	ClapTrap	d;
	d = b;

	a.attack("b");
	b.takeDamage(4);
	a.beRepaired(4);
	b.beRepaired(1);
	b.attack("a");
	a.takeDamage(5);
	a.attack("b");
	b.takeDamage(5);
	a.beRepaired(1);
	b.attack("a");
	a.takeDamage(10);


	std::cout << "=== Destruction ====" << std::endl;
	
	
	
	
	
	
	return (0);
}*/
