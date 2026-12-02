/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:16:47 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/02 12:47:59 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const nbr) : _value(nbr * (1 << _bitWise))
{
	std::cout << "Int constructor called" << std::endl;
}

//Multiplicamos o float por 256 e usamos roundf para arredondar para o int mais prx
Fixed::Fixed(float const fnbr) : _value(static_cast<int>(roundf(fnbr * (1 << _bitWise))))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& cpy) : _value(cpy._value)
{
	std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(Fixed const &src)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &src)
		this->_value = src.getRawBits();
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits() const 
{
	return this->_value;
}

void	Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}

float	Fixed::toFloat() const		//converte de fixed-point para float: divide o valor bruto por 256.0f
{
	return static_cast<float>(this->_value) / (1 << _bitWise);
}

int	Fixed::toInt() const		//converte f-p para int: desloca 8bits a direita
{
	return (this->_value >> _bitWise);
}


//Sobrecarga do op de insercao << 'std::cout myFixed'
std::ostream& operator<<(std::ostream &output, const Fixed &fnbr)
{
	output << fnbr.toFloat();
	return output;
}
