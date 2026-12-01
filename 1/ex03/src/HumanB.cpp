/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:29:48 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 19:47:39 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
#include "Weapon.hpp"
#include <string>
#include <iostream>

HumanB::HumanB(std::string name) : name_(name), weapon_(NULL) {}

void HumanB::attack() {
	if (weapon_)
		std::cout << name_ << " attacks with their " << weapon_->getType() << std::endl;
}

void HumanB::setWeapon(Weapon& weapon) {
	weapon_ = &weapon;
}