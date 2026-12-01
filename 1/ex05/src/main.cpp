/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:44 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:23:22 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>
#include <iostream>

static bool strInput(std::string& input) {
	std::cout << input;
	if (!std::getline(std::cin, input))
		return (false);
	return (true);
}

int	main(void)
{
	std::cout << "\033[2J\033[3J\033[H";
	std::string level;
	Harl harl;
	
	std::cout << "——————————————————————————————————————\n";
	std::cout << "  ———————————  Harl 2.0  ———————————  \n";
	std::cout << "——————————————————————————————————————\n";
	while(true)
	{
		level = "\nDEBUG | INFO | WARNING | ERROR | EXIT \n>";
		if (!strInput(level) || level == "EXIT")
			break;
		else
			harl.complain(level);
	}
	return (0);
}
