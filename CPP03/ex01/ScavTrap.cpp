/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:29:45 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 14:47:36 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
	std::cout << "ScavTrap default constructor called" << std::endl;
	
	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 20;
}

//Parametrizado - passa o nome a claptrap
ScavTrap::ScavTrap(const std::string& name) : ClapTrap(name)
{
	std::cout << "ScavTrap parameterzied constructor called" << std::endl;

	this->hitPoints = 100;
	this->energyPoints = 50;
	this->attackDamage = 20;
}

//Cpy Ctor: chama cpy ctor de claptrap copiando a parte herdada
ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{	std::cout << "ScavTrap copy constructor called" << std::endl; }


//reutiliza do claptrap para os atributos herdados
ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	if (this != &other)
		ClapTrap::operator=(other);

	std::cout << "ScavTrap assignment operator called" << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap() { std::cout << "ScavTrap destructor called" << std::endl; }

void	ScavTrap::guardGate()
{	std::cout << "ScavTrap " << this->name 
		<< " is now in Gate keeper mode" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "ScavTrap " << this->name 
			<< " can't attack without energy" << std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "ScavTrap " << this->name 
			<< " can't attack without hitpoints" << std::endl;
		return ;
	}
	this->energyPoints--;
	std::cout << "ScavTrap " << this->name << " attacks " << target 
		<< ", causing " << this->attackDamage << " points of damage" << std::endl;
}
