/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:25:40 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 18:56:57 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("none")
{	std::cout << "Animal default constructor called" << std::endl;	}

Animal::Animal(const Animal& other) : type(other.type)
{	std::cout << "Animal copy constructor called" << std::endl;	}

Animal& Animal::operator=(const Animal& other)
{
	if (this != &other)
		type = other.type;
	
	std::cout << "Animal assignment operator called" << std::endl;
	return *this;
}

Animal::~Animal()
{	std::cout << "Animal destructor called" << std::endl; }

std::string Animal::getType(void) const
{	return type; }

void	Animal::makeSound(void) const
{	std::cout << "Some generic animal sound" << std::endl; }
