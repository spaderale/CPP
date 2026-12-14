/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:47:52 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/14 22:18:29 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal()
{
	std::cout << "Dog default constructor called" << std::endl;
	this->type = "Dog";
	brain = new Brain;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "Dog copy constructor called" << std::endl;
	brain = new Brain(*other.brain);   // deep copy
}

Dog& Dog::operator=(const Dog& other)
{
	if (this != &other)
	{
		Animal::operator=(other);
		*brain = *other.brain;        // deep copy
	}
	std::cout << "Dog assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog destructor called" << std::endl;
	delete brain;                      // liberar memória
}

void	Dog::makeSound(void) const
{	std::cout << "Au Au" << std::endl; }

void	Dog::setBrainIdea(int idx, const std::string& idea)
{	brain->setIdea(idx, idea); }

std::string Dog::getBrainIdea(int idx) const
{	return (brain->getIdea(idx)); }
