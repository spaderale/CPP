/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:18:04 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 14:23:23 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie
{
	private:
		std::string name;

	public:
		Zombie(const std::string &name);
		Zombie();
		~Zombie();
		void	setName(const std::string &name);
		void	announce(void);
};

Zombie* zombieHorde(int N, std::string name);

#endif
