/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 06:50:21 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/02 12:51:36 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(int const intNb) : _value(intNb * (1 << _swapBits))
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(float const floatNb) : _value(static_cast<int>(roundf(floatNb * (1 << _swapBits))))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(Fixed const &src) : _value(src._value)
{
	std::cout << "Copy constructor called" << std::endl;
}

Fixed& Fixed::operator=(Fixed const &cpy)
{
	std::cout << "Copy assignement operador called" << std::endl;
	if (this != &cpy)
		this->_value = cpy._value;
	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

int	Fixed::getRawBits() const
{	return this->_value; }

void	Fixed::setRawBits(int const raw)
{	this->_value = raw; }

float	Fixed::toFloat() const
{	return static_cast<float>(this->_value) / (1 << _swapBits); }

int	Fixed::toInt() const
{	return this->_value / (1 << _swapBits); }

bool	Fixed::operator>(Fixed const &n) const
{ 	return this->_value > n._value;	}

bool	Fixed::operator<(Fixed const &n) const
{	return this->_value < n._value; }

bool	Fixed::operator>=(Fixed const &n) const
{	return this->_value >= n._value; }

bool	Fixed::operator<=(Fixed const &n) const
{	return this->_value <= n._value; }

bool	Fixed::operator==(Fixed const &n) const
{	return this->_value == n._value; }

bool	Fixed::operator!=(Fixed const &n) const
{	return this->_value != n._value; }

Fixed	Fixed::operator+(Fixed const &n) const
{
	Fixed res;
	res.setRawBits(this->_value + n._value);
	return res;
}

Fixed	Fixed::operator-(Fixed const &n) const
{
	Fixed res;
	res.setRawBits(this->_value - n._value);
	return res;
}

Fixed	Fixed::operator*(Fixed const &n) const
{	return Fixed(this->toFloat() * n.toFloat()); }

Fixed	Fixed::operator/(Fixed const &n) const
{	return Fixed(this->toFloat() / n.toFloat()); }

Fixed&	Fixed::operator++()	//Pre incremento. soma 1 e retorna a referencia ao proprio obj
{
	++this->_value;
	return *this;
}

Fixed&	Fixed::operator--()
{
	--this->_value;
	return *this;
}

Fixed	Fixed::operator++(int) //pos incremento. Cria uma copia, incrementa o original e retorna a copia antiga
{
	Fixed tmp(*this);
	++this->_value;
	return tmp;
}

Fixed	Fixed::operator--(int)
{
	Fixed tmp(*this);
	--this->_value;
	return tmp;
}

Fixed&	Fixed::min(Fixed &n, Fixed &i) { return (n < i) ? n : i; }
Fixed&	Fixed::max(Fixed &n, Fixed &i) { return (n > i) ? n : i; }

Fixed const& Fixed::min(Fixed const &n, Fixed const &i) { return (n < i) ? n : i; }
Fixed const& Fixed::max(Fixed const &n, Fixed const &i) { return (n > i) ? n : i; }

std::ostream& operator<<(std::ostream &output, Fixed const &n)
{
	output << n.toFloat();
	return output;
}
