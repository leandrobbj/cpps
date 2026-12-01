/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:58 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:29:10 by lbraga           ###   ########.fr       */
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

void	Harl::complain(std::string level){
	for (int i = 0; i < 4; i++) {
		if(levels_[i] == level) {
			(this->*functions_[i])();
			return;
		}
	}
	std::cout << "error: invalid parameter\n";
}

void	Harl::debug() {
	std::cout << "\n[ DEBUG ]\n";
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!\n";
}

void	Harl::info() {
	std::cout << "\n[ INFO ]\n";
	std::cout << "I cannot believe adding extra bacon costs more money. You didnt put enough bacon in my burger! If you did, I wouldnt be asking for more!\n";
}

void	Harl::warning() {
	std::cout << "\n[ WARNING ]\n";
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month.\n";
} 

void	Harl::error() {
	std::cout << "\n[ ERROR ]\n";
	std::cout << "This is unacceptable! I want to speak to the manager now.\n";
}
