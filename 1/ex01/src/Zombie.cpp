/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:45:39 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/30 12:38:30 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <string>
#include <iostream>

Zombie::Zombie(): name_("default") {}

Zombie::Zombie(std::string name): name_(name) {}

Zombie::~Zombie() {
	std::cout << '<' << name_ << " zombie destructor>" << std::endl;
}

void Zombie::announce(void) {
	std::cout << name_ << ": BraiiiiiiinnnzzzZ..."<< std::endl;
}

void Zombie::setName(std::string name) {
	name_ = name;
}
