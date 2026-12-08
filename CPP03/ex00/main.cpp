/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:45:11 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 14:57:59 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>
#include <ostream>


int main(void)
{
	std::cout << "==== Construction ====" << std::endl;
	ClapTrap bob("Bob");
	ClapTrap defaultBot;

	std::cout << "\n==== Attack & Energy ====" << std::endl;
	bob.attack("Enemy");
	bob.attack("Enemy");

	std::cout << "\n==== Damage & Death ====" << std::endl;
	bob.takeDamage(8);
	bob.beRepaired(5);
	bob.takeDamage(20); // Deve morrer (HP 0)
	bob.attack("Enemy"); // Deve recusar (morto)
	bob.beRepaired(5);   // Deve recusar (morto)

	std::cout << "\n==== Destruction ====" << std::endl;
	return (0);
}


/*int	main(void)
{
	std::cout << "==== Energy Exhaustion ====" << std::endl;
	ClapTrap a("Alpha");
	for (int i = 0; i < 10; i++)
		a.attack("spam"); 	// Gasta 10 energy
	a.attack("spam"); 		// 11a tentativa: recusar por falta de energy
	a.beRepaired(5);  		// Deve recusar por falta de energy

	std::cout << "\n==== OCF: Copy & Assign ====" << std::endl;
	ClapTrap b("Beta");
	b.takeDamage(4); 		// HP 6
	ClapTrap c(b);   		// Copy ctor
	
	std::cout << "--- Testing copy c ---" << std::endl;
	c.attack("test"); 		// c tem a sua propria energy (9)
    
	ClapTrap d("Delta");
	d = b;           		// Operator=
	
	std::cout << "--- Testing assign d ---" << std::endl;
	d.beRepaired(1); 		// d tem HP 7 e energy 9

	return (0);
}*/
