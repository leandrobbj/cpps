/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:58 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:46:43 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>
#include <iostream>

Harl::Harl() {
	levels_[0] = "DEBUG";
	levels_[1] = "INFO";
	levels_[2] = "WARNING";
	levels_[3] = "ERROR";
	functions_[0] = &Harl::debug;
	functions_[1] = &Harl::info;
	functions_[2] = &Harl::warning;
	functions_[3] = &Harl::error;
}

void	Harl::filter(std::string level) {
	int i = 0;
	for (; i < 4; i++)
		if(levels_[i] == level)
			break;

	switch (i) {
		case 0:
			(this->*functions_[0])(); // fall through
		case 1:
			(this->*functions_[1])(); // fall through
		case 2:
			(this->*functions_[2])(); // fall through
		case 3:
			(this->*functions_[3])(); // fall through
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]\n";
	}
}

void	Harl::debug(void) {
	std::cout << "[ DEBUG ]\n";
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!\n\n";
}

void	Harl::info(void) {
	std::cout << "[ INFO ]\n";
	std::cout << "I cannot believe adding extra bacon costs more money. You didnt put enough bacon in my burger! If you did, I wouldnt be asking for more!\n\n";
}

void	Harl::warning(void) {
	std::cout << "[ WARNING ]\n";
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month.\n\n";
} 

void	Harl::error(void) {
	std::cout << "[ ERROR ]\n";
	std::cout << "This is unacceptable! I want to speak to the manager now.\n\n";
}
