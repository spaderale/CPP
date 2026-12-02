/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:14:45 by abroslav          #+#    #+#             */
/*   Updated: 2026/12/02 11:31:37 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/*int	main(void)
{
	Fixed		a;
	Fixed const	b(Fixed(5.05f) * Fixed(2));

	std::cout << a << std::endl;
	std::cout << ++a << std::endl;
	std::cout << a++ << std::endl;
	std::cout << b << std::endl;
	std::cout << b * a << std::endl;
	return (0);
}*/

#include "Fixed.hpp"
#include <iostream>

static void	section(std::string const &title)
{
	std::cout << "\n========================================\n";
	std::cout << "  " << title << "\n";
	std::cout << "========================================\n";
}

int	main(void)
{
	// ---------------------------------------------------------------
	section("1. CONSTRUTORES E CONVERSAO");
	// ---------------------------------------------------------------
	Fixed		a;
	Fixed		b(10);
	Fixed		c(42.42f);
	Fixed		d(b);

	std::cout << "a (default)      raw=" << a.getRawBits() << "  float=" << a << "\n";
	std::cout << "b (int 10)       raw=" << b.getRawBits() << "  float=" << b << "\n";
	std::cout << "c (float 42.42)  raw=" << c.getRawBits() << "  float=" << c << "\n";
	std::cout << "d (copy of b)    raw=" << d.getRawBits() << "  float=" << d << "\n";

	std::cout << "\ntoInt() de c  = " << c.toInt()  << "\n";
	std::cout << "toFloat() de b = " << b.toFloat() << "\n";

	// ---------------------------------------------------------------
	section("2. COMPARACOES");
	// ---------------------------------------------------------------
	std::cout << "b(10) >  c(42.42) ? " << (b >  c) << "\n";
	std::cout << "b(10) <  c(42.42) ? " << (b <  c) << "\n";
	std::cout << "b(10) >= d(10)    ? " << (b >= d) << "\n";
	std::cout << "b(10) <= d(10)    ? " << (b <= d) << "\n";
	std::cout << "b(10) == d(10)    ? " << (b == d) << "\n";
	std::cout << "b(10) != c(42.42) ? " << (b != c) << "\n";

	// ---------------------------------------------------------------
	section("3. ARITMETICA");
	// ---------------------------------------------------------------
	std::cout << "b + c = " << (b + c) << "\n";
	std::cout << "b - c = " << (b - c) << "\n";
	std::cout << "b * c = " << (b * c) << "\n";
	std::cout << "c / b = " << (c / b) << "\n";

	// ---------------------------------------------------------------
	section("4. INCREMENTO / DECREMENTO");
	// ---------------------------------------------------------------
	Fixed	x(5);

	std::cout << "x            = " << x << "  (raw=" << x.getRawBits() << ")\n";
	std::cout << "++x          = " << ++x << "  (raw=" << x.getRawBits() << ")\n";
	std::cout << "x++          = " << x++ << "  (raw=" << x.getRawBits() << ")\n";
	std::cout << "--x          = " << --x << "  (raw=" << x.getRawBits() << ")\n";
	std::cout << "x--          = " << x-- << "  (raw=" << x.getRawBits() << ")\n";

	// ---------------------------------------------------------------
	section("5. MIN / MAX");
	// ---------------------------------------------------------------
	Fixed	p(3.5f);
	Fixed	q(7.25f);

	std::cout << "p = " << p << ", q = " << q << "\n";
	std::cout << "min(p, q) = " << Fixed::min(p, q) << "\n";
	std::cout << "max(p, q) = " << Fixed::max(p, q) << "\n";

	Fixed const	cp(3.5f);
	Fixed const	cq(7.25f);
	std::cout << "min(const, const) = " << Fixed::min(cp, cq) << "\n";
	std::cout << "max(const, const) = " << Fixed::max(cp, cq) << "\n";

	// ---------------------------------------------------------------
	section("6. PRECISAO COM FLOAT (compara com float nativo)");
	// ---------------------------------------------------------------
	float	f1 = 1.0f / 3.0f;
	Fixed	ff1(1.0f / 3.0f);
	std::cout << "float  1/3 = " << f1  << "\n";
	std::cout << "Fixed  1/3 = " << ff1 << "  (raw=" << ff1.getRawBits() << ")\n";
	std::cout << "diferenca  = " << (ff1.toFloat() - f1) << "\n";

	// ---------------------------------------------------------------
	section("FIM");
	// ---------------------------------------------------------------
	return (0);
}
