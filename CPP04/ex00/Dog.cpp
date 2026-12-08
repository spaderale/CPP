/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:47:52 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/08 18:54:01 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;

	this->type = "Dog";
}

Dog::Dog(const Dog& other) : Animal(other)
{	std::cout << "Dog copy constructor called" << std::endl; }

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
		Animal::operator=(other);
	
	std::cout << "Dog assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{	std::cout << "dog destructor called" << std::endl; }

void	Dog::makeSound(void) const
{	std::cout << "Au Au" << std::endl; }
