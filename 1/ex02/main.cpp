/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 14:11:12 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/29 14:01:02 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

# define C_RST	"\033[0m"
# define C_GRE	"\033[32m"
# define C_MAG	"\033[35m"
# define C_CIA	"\033[36m"

int main(void)
{
	std::string		string = "HI THIS IS BRAIN";
	std::string*	stringPTR = &string;
	std::string&	stringREF = string;

	std::cout << C_CIA << &string << "<- string adress" << '\n';
	std::cout << C_GRE << stringPTR << "<- address held by stringPTR" << '\n';
	std::cout << C_MAG << &stringREF << "<- address held by stringREF" << "\n\n";
	
	std::cout << C_CIA << string << "<- string value" << '\n';
	std::cout << C_GRE << *stringPTR << "<- value pointed by stringPTR" << '\n';
	std::cout << C_MAG << stringREF << "<- value referenced by stringREF" << '\n';
	std::cout << C_RST;
	return 0;
}
