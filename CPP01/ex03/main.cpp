/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 00:56:34 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 13:28:56 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include "HumanA.hpp"
#include "HumanB.hpp"

int	main()
{
	{						//arma obrigatoria, passada no constrctr
		Weapon snow("snow storm");
		HumanA jhonsnow("JhonSnow", snow);
		jhonsnow.attack();
		snow.setType("snowflakes");
		jhonsnow.attack();	//reflete mudança - ref
	}
	{						//começa sem arma e recebe dps
		Weapon dragon("Dragon fire");
		HumanB daenerys("Daenerys");
		daenerys.attack();
		daenerys.setWeapon(dragon);
		daenerys.attack();	//ataca com o dragão
		dragon.setType("Old dragon");
		daenerys.attack();	//mudança - ponteiro para mesma arma
	}
	return(0);
}
