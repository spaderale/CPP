/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:53:32 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/03 21:41:52 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	this->name = "Default";
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;
	
	std::cout << "ClapTrap " << this->name << "created" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
	this->name = name;
	this->hitsPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;

	std::cout << "ClapTrap " << this->name << "created" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->name << "destroyed" << std::endl;
}

void	ClapTrap::attack(cons std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap " << this->name << " can't attack without point" << std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name << " can't attack without energy" << std::endl;
		return ;
	}
	this->energyPoint--;
	std::cout << "ClapTrap " << this->name " attacks " << target << ", causing" 
		<< this->attackDamage << " points" << ctd::endl;
	
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name " is dead" << std::endl;
		return ;
	}

	if (amount >= this->hitPoints)
		this->hitPoints = 0;
	else
		this->hitPoints -= amount;
	std::cout << "ClapTrap " this->name " takes " << amount << " points of damage!\nPoints left: "
		<< this->hitPoints << ctd::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name << " can't be repaired! Alread dead" 
			<< ctd::endl;
		return ;
	}
	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap " << this->name << " can't be repaired without energy points"
			<<std::endl;
		return ;
	}

	this->energyPoints--;
	this->hitPoints += amount;
	std::cout << "ClapTrap " << this->name << " earned " << amount 
		<< " hit points.\nTotal hitPoints: " << this->hitPoints << std::endl;
}
