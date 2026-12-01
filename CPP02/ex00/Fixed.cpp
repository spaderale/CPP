/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@students.42lisboa.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 21:54:25 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/01 22:45:30 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"


Fixed::Fixed()
{
	std::cout << "Constructor called" << std::endl;
	this->_value = 0;
}

Fixed::~Fixed()
{
        std::cout << "Destructor called" << std::endl;
}


Fixed::Fixed(const Fixed& otherObjc)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = otherObjc;
}

Fixed& Fixed::operator=(const Fixed& otherObjc)
{
	std::cout << "Copy assignment operator called" << std::endl;
	
	this->_value = otherObjc.getRawBits();
	return (*this);
}

int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_value);
}

void	Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}
