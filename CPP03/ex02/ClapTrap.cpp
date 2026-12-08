/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:53:32 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 12:23:53 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <string>
#include <iostream>

ClapTrap::ClapTrap()
{
	this->name = "Default";
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;
	
	std::cout << "ClapTrap " << this->name << " created" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
	this->name = name;
	this->hitPoints = 10;
	this->energyPoints = 10;
	this->attackDamage = 0;

	std::cout << "ClapTrap " << this->name << " created" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->name << " destroyed" << std::endl;
}

//Protegido contra auto atribuicao
ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	if (this != &other)
	{
		this->name = other.name;
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return (*this);
}

//Cpy Ctor: copia os 4 atributos do original
ClapTrap::ClapTrap(const ClapTrap& other)
{
	this->name = other.name;
	this->hitPoints = other.hitPoints;
	this->energyPoints = other.energyPoints;
	this->attackDamage = other.attackDamage;

	std::cout << "ClapTrap " << this->name << " copy constructed" << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap " << this->name 
			<< " can't attack without energy" << std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name 
			<< " can't attack without hit points" << std::endl;
		return ;
	}
	this->energyPoints--;
	std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " 
		<< this->attackDamage << " points" << std::endl;
	
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name << " is dead" << std::endl;
		return ;
	}

	if (amount >= this->hitPoints)
		this->hitPoints = 0;
	else
		this->hitPoints -= amount;
	std::cout << "ClapTrap " << this->name << " takes " << amount << 
		" points of damage!\nPoints left: " << this->hitPoints << std::endl;
}

//Sobe HP - custa 1 energy - morto não poder reparado
void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hitPoints == 0)
	{
		std::cout << "Claptrap " << this->name 
			<< " can't be repaired! Already dead" << std::endl;
		return ;
	}
	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap " << this->name 
			<< " can't be repaired without energy points" << std::endl;
		return ;
	}

	this->energyPoints--;
	this->hitPoints += amount;
	std::cout << "ClapTrap " << this->name << " earned " << amount 
		<< " hit points.\nTotal hitPoints: " << this->hitPoints << std::endl;
}

unsigned int	ClapTrap::getHitPoints(void) const { return (this->hitPoints); }
unsigned int	ClapTrap::getEnergyPoints(void) const { return (this->energyPoints); }
unsigned int	ClapTrap::getAttackDamage(void) const { return (this->attackDamage); }

bool		ClapTrap::isAlive(void) const { return (this->hitPoints > 0); }
