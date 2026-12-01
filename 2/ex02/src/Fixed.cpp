/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 02:52:51 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 22:11:53 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int Fixed::fract_ = 8;

Fixed::Fixed() : bits_(0) {}

Fixed::Fixed(const Fixed& copy): bits_(copy.bits_) {}

Fixed::Fixed(const int val): bits_(val << fract_) {}

Fixed::Fixed(const float val) {
	bits_ = static_cast<int>(roundf(val * (1 << fract_)));
}

Fixed& Fixed::operator=(const Fixed& copy) {
	if (this != &copy)
		bits_ = copy.getRawBits();
	return (*this);
}

Fixed::~Fixed() {}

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

// Comparison

bool Fixed::operator>(Fixed const& f) const {
	return (bits_ > f.bits_);
}

bool Fixed::operator<(Fixed const& f) const {
	return (bits_ < f.bits_);
}

bool Fixed::operator>=(Fixed const& f) const {
	return (bits_ >= f.bits_);
}

bool Fixed::operator<=(Fixed const& f) const {
	return (bits_ <= f.bits_);
}

bool Fixed::operator==(Fixed const& f) const {
	return (bits_ == f.bits_);
}

bool Fixed::operator!=(Fixed const& f) const {
	return (bits_ != f.bits_);
}

// Arithmetic

Fixed Fixed::operator+(Fixed const& f) const {
	Fixed result;
	result.bits_ = bits_ + f.bits_;
	return (result);
}

Fixed Fixed::operator-(Fixed const& f) const {
	Fixed result;
	result.bits_ = bits_ - f.bits_;
	return (result);
}

Fixed Fixed::operator*(Fixed const& b) const {
	return (Fixed(this->toFloat() * b.toFloat()));
}

Fixed Fixed::operator/(Fixed const& b) const {
	if (b.bits_ == 0)
		return (Fixed());
	return (Fixed(this->toFloat() / b.toFloat()));
}

// Unary

Fixed& Fixed::operator++() {
	bits_ = bits_ + 1;
	return (*this);
}

Fixed Fixed::operator++(int) {
	Fixed tmp(*this);
	bits_ = bits_ + 1;
	return (tmp);
}

Fixed& Fixed::operator--() {
	bits_ = bits_ - 1;
	return (*this);
}

Fixed Fixed::operator--(int) {
	Fixed tmp(*this);
	bits_ = bits_ - 1;
	return (tmp);
}

// Comparison functions

Fixed& Fixed::min(Fixed& a, Fixed& b) {
	return (a < b ? a : b);
}

Fixed const& Fixed::min(Fixed const& a, Fixed const& b) {
	return (a < b ? a : b);
}

Fixed& Fixed::max(Fixed& a, Fixed& b) {
	return (a > b ? a : b);
}

Fixed const& Fixed::max(Fixed const& a, Fixed const& b) {
	return (a > b ? a : b);
}

std::ostream& operator<<(std::ostream& output, Fixed const& val) {
	return (output << val.toFloat());
}
