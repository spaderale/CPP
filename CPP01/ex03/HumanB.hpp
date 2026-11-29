/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:52:46 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 01:24:28 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <sstream>
#include "Weapon.hpp"

class HumanB
{
	private:
		std::string name;
	public:
		HumanB(std::string name);
		~HumanB();
		Weapon *Weapon;
		void	attack();
		void	setWeapon(Weapon &weapon);
};

#endif
