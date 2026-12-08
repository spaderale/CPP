/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 21:44:53 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 15:06:52 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>



int	main(void)
{
	std::cout << "===== ClapTrap Tom ======" << std::endl;
	ClapTrap bob("Tom");
	bob.attack("Enemy");

	std::cout << "\n===== ScavTrap Jerry =====" << std::endl;
	ScavTrap jerry("Jerry");
	jerry.guardGate();
	jerry.attack("Enemy");
	jerry.takeDamage(50);
	jerry.beRepaired(10);

	std::cout << "\n===== Destruction ======" << std::endl;
	return (0);
}


/*
int	main(void)
{
	std::cout << "==== ScavTrap Energy ====" << std::endl;
    ScavTrap ruth("Ruth");
    
    
    for (int i = 0; i < 50; i++)
        ruth.attack("spam");
    
    ruth.attack("spam"); 	// Recusar por falta de energy
    ruth.beRepaired(5); 

    std::cout << "\n==== ScavTrap Copy ====" << std::endl;
    ScavTrap copy(ruth); // Copy ctor
    copy.guardGate();    // Verifica se copiou o nome e atributos
    
    return (0);

}
*/
/*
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
        ruth.takeDamage(1);
        ruth.attack("Enemy");
        ruth.beRepaired(100);

	std::cout << std::endl;
	for(int i = 0; i < 49; i++)
		ruth.attack("spam");
	ruth.attack("spam");
	ruth.beRepaired(5);

	ruth.takeDamage(80);
	ruth.attack("spam");
	ruth.beRepaired(5);

    return 0;
}*/
