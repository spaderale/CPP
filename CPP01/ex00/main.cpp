/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 21:32:40 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 14:34:24 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	//zombie sobrevive fora da funçao
	Zombie *heapZombie = newZombie("Heap Zombie!");
	heapZombie->announce();	//Zombie na heap continua vivo
	delete heapZombie;

	//morre no fim da funçao
	randomChump("Stack Zombie!");
}
