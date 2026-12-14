/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:06:46 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 19:12:54 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("none")
{	std::cout << "WrongAnimal constructor called" << std::endl; }

WrongAnimal::WrongAnimal(const WrongAnimal& other) : type(other.type)
{	std::cout << "WrongAnimal copy constructor called" << std::endl; }

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	if (this != &other)
		type = other.type;

	std::cout << "WrongAnimal assignment operator called" << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{	std::cout << "WrongAnimal destructor called" << std::endl; }

std::string	WrongAnimal::getType(void) const
{	return (type); }

void	WrongAnimal::makeSound(void) const
{	std::cout << "Some generic wrong animal sound" << std::endl; }
