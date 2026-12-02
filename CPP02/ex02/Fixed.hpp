/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 07:26:53 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/02 11:29:42 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <ostream>
#include <cmath>
#include <iostream>


class Fixed
{
	public:
		Fixed();
		Fixed(int const intNb);
		Fixed(float const floatNb);
		Fixed(Fixed const &src);
		Fixed& operator=(Fixed const &cpy);
		~Fixed();

		int	getRawBits() const;
		int	toInt() const;
		void	setRawBits(int const raw);
		float	toFloat() const;

		bool	operator>(Fixed const &n) const;
		bool	operator<(Fixed const &n) const;
		bool	operator>=(Fixed const &n) const;
		bool	operator<=(Fixed const &n) const;
		bool	operator==(Fixed const &n) const;
		bool	operator!=(Fixed const &n) const;

		Fixed	operator+(Fixed const &n) const;
		Fixed	operator-(Fixed const &n) const;
		Fixed	operator*(Fixed const &n) const;
		Fixed	operator/(Fixed const &n) const;

		Fixed&	operator++();
		Fixed&	operator--();
		Fixed	operator++(int);
		Fixed	operator--(int);

		static Fixed&		min(Fixed &n, Fixed &i);
		static Fixed&		max(Fixed &n, Fixed &i);
		static Fixed const&	min(Fixed const &n, Fixed const &i);
		static Fixed const&	max(Fixed const &n, Fixed const &i);

	private:
		int			_value;
		static int const	_swapBits = 8;

};

std::ostream& operator<<(std::ostream &output, Fixed const &n);

#endif
