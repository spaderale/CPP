/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:56:34 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 01:04:55 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int	main()
{
	{
		Weapon club = Weapon("Weapon club testA");
		HumanA jhonsnow("JhonSnow", club);
		jhonsnow.attack();
		club.setType("club set type test");
		jhonsnow.attack();
	}
	{
		Weapon club = Weapon("Weapon club testB");
		HumanB daenerys("Daenerys");
		daenerys.setWeapon(club);
		daenerys.attack();
		club.setType("Some other type of club B");
		daenerys.attack();
	}
	return(0);
}
