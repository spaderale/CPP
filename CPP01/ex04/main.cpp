/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abroslav <abroslav@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:28:55 by abroslav          #+#    #+#             */
/*   Updated: 2026/11/29 17:14:16 by abroslav         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <fstream>

std::string	readFile(const std::string &filen)
{
	std::ifstream file(filen.c_str());
	std::string filec, line;
	if (file.is_open()) {
		while (std::getline(file, line)) {
			filec += line + "\n";
		}
		file.close();
	}
	return filec;
}

std::string strSubstring(const std::string &filec, const std::string &s1, const std::string &s2)
{
	std::string filer = filec;
	size_t pos = filer.find(s1);
	while (pos != std::string::npos) {
		filer = filer.substr(0, pos) + s2 + filer.substr(pos + s1.length());
		pos = filer.find(s1, pos + s2.length());
	}
	return filer;
}

void	writeNewFile(const std::string &filen, const std::string &filec)
{
	std::ofstream file((filen + ".replace").c_str());
	if (file.is_open()) {
		file << filec;
		file.close();
	}
}

int		main(int ac, char **av)
{
	if (ac != 4) {
		std::cerr << "Usage: " << av[0] << " <filen> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string filen = av[1];
	std::string s1 = av[2];
	std::string s2 = av[3];

	std::string filec = readFile(filen);
	if (filec.empty()) {
		std::cerr << "Error reading file." << std::endl;
		return 1;
	}

	std::string replacedContent = strSubstring(filec, s1, s2);
	writeNewFile(filen, replacedContent);

	return 0;
}
