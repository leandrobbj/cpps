/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 14:05:35 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 14:34:09 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <algorithm>
#include <cctype>
#include <iostream>

char char_toupper(char c) {
	return (static_cast<char>(std::toupper(static_cast<unsigned char>(c))));
}

int	main(int ac, char **av) {
	if (ac > 1)
		for (int i = 1; av[i]; i++) {
			std::string str = av[i];
			std::transform(str.begin(), str.end(), str.begin(), char_toupper);
			std::cout << str;
		}
	else
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	std::cout << '\n';
	return (0);
}
