/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 05:37:46 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/02 05:57:44 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <sstream>
#include <cmath>

class Fixed
{
	public:
		Fixed();
		~Fixed();
		Fixed(int const nbr);
		Fixed(float const fnbr);
		Fixed(const Fixed& cpy);
		Fixed& operator=(Fixed const &src);

		int	getRawBits() const;
		int	toInt() const;
		void	setRawBits(int const raw);
		float	toFloat() const;

	private:
		int			_value;
		static int const	_bitWise = 8;
};

std::ostream& operator<<(std::ostream &output, const Fixed &fnbr);

#endif
