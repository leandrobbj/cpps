/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:44 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/29 14:00:57 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

#define C_RST		"\033[0m"
#define C_RED		"\033[31m"
#define C_GRE		"\033[32m"
#define C_MAG	"\033[35m"
#define C_CIA		"\033[36m"

int main(void)
{
	std::cout << C_CIA;
	Fixed a;
	std::cout << C_GRE;
	Fixed const b( 10 );
	std::cout << C_MAG;
	Fixed const c( 42.42f );
	std::cout << C_RED;
	Fixed const d( b );

	std::cout << C_RST;
	a = Fixed( 1234.4321f );

	std::cout << C_CIA << "a is " << a << std::endl;
	std::cout << C_GRE << "b is " << b << std::endl;
	std::cout << C_MAG << "c is " << c << std::endl;
	std::cout << C_RED << "d is " << d << std::endl;

	std::cout << C_CIA << "a is " << a.toInt() << " as integer" << std::endl;
	std::cout << C_GRE << "b is " << b.toInt() << " as integer" << std::endl;
	std::cout << C_MAG << "c is " << c.toInt() << " as integer" << std::endl;
	std::cout << C_RED << "d is " << d.toInt() << " as integer" << std::endl;

	std::cout << C_RST;	
	return 0;
}
