/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 22:35:26 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 14:09:43 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int	main(void)
{
	std::string var = "HI THIS IS BRAIN";
	std::string*	stringPTR = &var;
	std::string&	stringREF = var;

	std::cout << "Address of var:			"		<< 		&var << std::endl;
	std::cout << "Addres in stringPTR:		"		<< 		stringPTR << std::endl;
	std::cout << "Address of stringREF:		"		<<		&stringREF << std::endl;

	std::cout << "Value of var:			"		<<		var << std::endl;
	std::cout << "Value via stringPTR:		"		<<		*stringPTR << std::endl;
	std::cout << "Value via stringREF:		"		<<		stringREF << std::endl;
	return (0);
}
