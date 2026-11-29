/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:33:54 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 00:37:39 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <iostream>
#include <sstream>
#include "Weapon.hpp"

class HumanA
{
	public:
		std::string name;
		HumanA(std::string name, Weapon &weapon);
		~HumanA();
		Weapon &weapon;
		void	attack();
};

#endif
