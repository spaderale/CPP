/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 13:10:21 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 15:16:16 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void)
{
	std::cout << "===== ClapTrap =====" << std::endl;
	ClapTrap tom("Tom");
	tom.attack("Enemy");

	std::cout << "\n===== ScavTrap =====" << std::endl;
	ScavTrap jerry("Jerry");
	jerry.attack("Enemy");
	jerry.guardGate();
	jerry.attack("Enemy");
	
	std::cout << "\n===== FragTrap =====" << std::endl;
	FragTrap fred("Fred");

	fred.highFivesGuys();
	fred.attack("Enemy");       // causing 30 (usa o attack() do ClapTrap)
	fred.takeDamage(42);        // HP 100 -> 58
	fred.beRepaired(6);         // HP 58 -> 64, energy 99
	fred.takeDamage(200);       // HP -> 0
	fred.attack("Enemy");       // recusa
	fred.highFivesGuys();       

    return (0);
}

/*
int	main(void)
{
	std::cout << "==== FragTrap Energy ====" << std::endl;
	FragTrap fred("Fred");
    
	for (int i = 0; i < 10; i++)
		fred.attack("spam");
    
	fred.attack("spam"); 	//Recusa por falta de energy (usa attack do ClapTrap)
	fred.beRepaired(5); 

	std::cout << "\n==== FragTrap Copy ====" << std::endl;
	FragTrap copy(fred); // Copy ctor
	copy.highFivesGuys(); 
	copy.takeDamage(100); // HP 0
	copy.highFivesGuys(); 

	return (0);
}*/
