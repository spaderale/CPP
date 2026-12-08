/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:37:47 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 19:47:54 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
	std::cout << "WrongCat default constructor called" << std::endl;
	this->type = "Cat";
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{	std::cout << "WrongCat copy constructor called" << std::endl; }

WrongCat&	WrongCat::operator=(const WrongCat& other)
{
	if (this != &other)
		WrongAnimal::operator=(other);
	std::cout << "WrongCat assignment operator called" << std::endl;
	return (*this);
}

WrongCat::~WrongCat()
{	std::cout << "WrongCat destructor called" << std::endl; }

void	WrongCat::makeSound(void) const
{	std::cout << "Miau" << std::endl; }
