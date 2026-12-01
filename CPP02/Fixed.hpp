/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 22:01:09 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/01 22:43:26 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <sstream>


class Fixed
{
	private:
		int	_value;
		static int const _fractBits = 8;
	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed& otherObjc);
		Fixed& operator=(const Fixed& otherObjc);

		int	getRawBits(void) const;
		void	setRawBits(int const raw);
};

#endif
