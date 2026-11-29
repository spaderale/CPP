/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:52:46 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 00:55:39 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <sstream>
#include "Weapon.hpp"

class HumanB
{
	public:
		std::string name;
		HumanB(std::string name);
		~HumanB();
		Weapon *Weapon;
		void	atatck();
		void	setWeapon(Weapon &weapon);
};

#endif
