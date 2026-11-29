/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:19:27 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 14:24:28 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	const int 	n = 10;
	const std::string name = "zuzu";

	Zombie* horde = zombieHorde(n, name);
	
	for (int i = 0; i < n; i++)
	{ horde[i].announce(); }
	
	delete[] horde;

	return (0);
}
