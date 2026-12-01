/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:32:40 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 19:50:57 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"
#include <string>
#include <iostream>

Weapon::Weapon(std::string type): type_(type) {}

const std::string& Weapon::getType(void) const {
	return (type_);
}

void Weapon::setType(std::string type) {
	type_ = type;
}
