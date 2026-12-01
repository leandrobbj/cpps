/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:52:51 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 22:06:23 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int Fixed::fract_ = 8;

Fixed::Fixed() : bits_(0) {
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& copy) {
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

Fixed::Fixed(const int val): bits_(val << fract_) {
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float val) {
	std::cout << "Float constructor called" << std::endl;
	bits_ = static_cast<int>(roundf(val * (1 << fract_)));
}

Fixed& Fixed::operator=(const Fixed& copy) {
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &copy)
		bits_ = copy.getRawBits();
	return (*this);
}

Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}

int Fixed::getRawBits() const {
	return (bits_);
}

void Fixed::setRawBits(int const raw) {
	bits_ = raw;
}

int Fixed::toInt() const{
	return (bits_ >> fract_);
}

float Fixed::toFloat() const {
	return (static_cast<float>(bits_) / static_cast<float>(1 << fract_));
}

std::ostream& operator<<(std::ostream& output, Fixed const& val) {
	return (output << val.toFloat());
}