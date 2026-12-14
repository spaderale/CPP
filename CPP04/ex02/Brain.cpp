/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:40:42 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/14 20:30:46 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{	std::cout << "Brain default constructor called" << std::endl; }

Brain::Brain(const Brain& other)
{
	std::cout << "Brain copy constructor called" << std::endl;

	for (int i = 0; i < 100; i++)
		ideas[i] = other.ideas[i];
}

Brain&	Brain::operator=(const Brain& other)
{
	std::cout << "Brain assignment operator called" << std::endl;

	if (this != &other)
		for (int i = 0; i < 100; i++)
			ideas[i] = other.ideas[i];
	return (*this);
}

Brain::~Brain()
{	std::cout << "Brain destructor called" << std::endl; }

void	Brain::setIdea(int idx, const std::string& idea)
{
	if (idx >= 0 && idx <= 99)
		ideas[idx] = idea;
}

const std::string& Brain::getIdea(int idx) const
{
	static const std::string empty;
	if (idx >= 0 && idx <= 99)
		return (ideas[idx]);
	return (empty);
}
