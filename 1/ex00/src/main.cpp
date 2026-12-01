/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 14:52:38 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:04:22 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>
#include <iostream>

# define C_RST	"\033[0m"
# define C_GRE	"\033[32m"
# define C_MAG	"\033[35m"
# define C_CIA	"\033[36m"

static bool strInput(std::string& input) {
	std::cout << input;
	if (!std::getline(std::cin, input))
		return (false);
	return (true);
}

int main(void) {
	std::string zombie[4] = {
		"Name newZombie1: ",
		"Name newZombie2: ",
		"Name randomChump1: ",
		"Name randomChump2: ",
	};

	for (int i = 0; i < 4; i++)
		if (!strInput(zombie[i]))
			return (0);

	Zombie* zombie1 = newZombie(zombie[0]);
	Zombie* zombie2 = newZombie(zombie[1]);
	
	std::cout << C_CIA;
	zombie1->announce();
	
	std::cout << C_RST;
	zombie2->announce();
	
	std::cout << C_MAG;
	randomChump(zombie[2]);
	
	std::cout << C_GRE;
	randomChump(zombie[3]);
	
	std::cout << C_CIA;
	delete zombie1;
	
	std::cout << C_RST;
	delete zombie2;

	return (0);
}
