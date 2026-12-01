/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 14:11:12 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 16:25:49 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main(void) {
	std::string		string = "HI THIS IS BRAIN";
	std::string*	stringPTR = &string;
	std::string&	stringREF = string;

	std::cout << &string << "<- string adress" << '\n';
	std::cout << stringPTR << "<- address held by stringPTR" << '\n';
	std::cout << &stringREF << "<- address held by stringREF" << "\n\n";
	
	std::cout << string << "<- string value" << '\n';
	std::cout << *stringPTR << "<- value pointed by stringPTR" << '\n';
	std::cout << stringREF << "<- value referenced by stringREF" << '\n';
	return (0);
}
