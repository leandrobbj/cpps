/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 01:01:30 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/30 11:54:13 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Contact.hpp"
#include <string>

Contact::Contact() {}

Contact::~Contact() {}

void Contact::create(std::string info[5]) {
	first_ = info[0];
	last_ = info[1];
	nick_ = info[2];
	number_ = info[3];
	secret_ = info[4];
}

std::string Contact::getFirst() {
	return first_;
}

std::string Contact::getLast() {
	return last_;
}

std::string Contact::getNick() {
	return nick_;
}

std::string Contact::getNumber() {
	return number_;
}

std::string Contact::getSecret() {
	return secret_;
}
