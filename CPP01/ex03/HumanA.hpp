/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:33:54 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 01:23:59 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <sstream>
#include "Weapon.hpp"

class HumanA
{
	private:
		std::string name;
	public:
		HumanA(std::string name, Weapon &weapon);
		~HumanA();
		Weapon &weapon;
		void	attack();
};

#endif
