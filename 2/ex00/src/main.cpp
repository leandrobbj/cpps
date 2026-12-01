/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:44 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:55:49 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>

#define C_RST	"\033[0m"
#define C_GRE	"\033[32m"
#define C_MAG	"\033[35m"
#define C_CIA	"\033[36m"

int	main(void) {
	std::cout << C_CIA;
	Fixed a;
	
	std::cout << C_GRE;
	Fixed b( a );
	
	std::cout << C_MAG;
	Fixed c;
	
	std::cout << C_RST;
	c = b;
	
	std::cout << C_CIA << a.getRawBits() << std::endl;
	std::cout << C_GRE << b.getRawBits() << std::endl;
	std::cout << C_MAG << c.getRawBits() << std::endl;
	
	std::cout << C_RST;
	return (0);
}
