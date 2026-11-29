/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:44 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/29 15:32:23 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

#define C_RST	"\033[0m"
#define C_RED	"\033[31m"
#define C_GRE	"\033[32m"
#define C_MAG	"\033[35m"
#define C_CIA	"\033[36m"

#include <iostream>

int main(void)
{
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));
	Fixed x(10);
	Fixed y(2.5f);
	Fixed const cx(10);
	Fixed const cy(2.5f);

	// Subject base
	std::cout << C_CIA << a << std::endl;
	std::cout << C_GRE << ++a << std::endl;
	std::cout << C_MAG << a << std::endl;
	std::cout << C_RED << a++ << std::endl;
	std::cout << C_CIA << a << std::endl;
	std::cout << C_GRE << b << std::endl;
	std::cout << C_MAG << Fixed::max( a, b ) << std::endl;

	// Decrement operators
	std::cout << C_CIA << "\n--- Decrement ---\n";
	std::cout << "a:   " << a << "\n";
	std::cout << "--a: " << --a << "\n";
	std::cout << "a:   " << a << "\n";
	std::cout << "a--: " << a-- << "\n";
	std::cout << "a:   " << a << "\n";
	
	// Comparison operators
	std::cout << C_GRE << "\n--- Comparison x=10 | y=2.5 ---\n";
	std::cout << "x > y:  " << (x > y) << "\n";
	std::cout << "x < y:  " << (x < y) << "\n";
	std::cout << "x >= y: " << (x >= y) << "\n";
	std::cout << "x <= y: " << (x <= y) << "\n";
	std::cout << "x == y: " << (x == y) << "\n";
	std::cout << "x != y: " << (x != y) << "\n";
	std::cout << "--- equals ---\n";
	std::cout << "x > x:  " << (x > x) << "\n";
	std::cout << "y < y:  " << (y < y) << "\n";
	std::cout << "x >= x: " << (x >= x) << "\n";
	std::cout << "y <= y: " << (y <= y) << "\n";
	std::cout << "x == x: " << (x == x) << "\n";
	std::cout << "y != y: " << (y != y) << "\n";

	// Arithmetic operators
	std::cout << C_MAG << "\n--- Arithmetic x=10 | y=2.5  ---\n";
	std::cout << "x + y: " << (x + y) << "\n";
	std::cout << "x - y: " << (x - y) << "\n";
	std::cout << "x * y: " << (x * y) << "\n";
	std::cout << "x / y: " << (x / y) << "\n";

	// static min / max (mutable & const)
	std::cout << C_RST << "\n--- Min / Max ---\n";
	std::cout << "Fixed::min(x, y):   " << Fixed::min(x, y) << "\n";
	std::cout << "Fixed::max(x, y):   " << Fixed::max(x, y) << "\n";
	std::cout << "Fixed::min(cx, cy): " << Fixed::min(cx, cy) << "\n";
	std::cout << "Fixed::max(cx, cy): " << Fixed::max(cx, cy) << "\n";

	return 0;
}
