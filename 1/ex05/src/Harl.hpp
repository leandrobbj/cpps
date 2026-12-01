/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:40:51 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:32:23 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

#include <string>

class Harl {
	public:
		Harl();
		void complain(std::string level);
	private:
		std::string levels_[4];
		void (Harl::*functions_[4])();
		void debug();
		void info();
		void warning();
		void error();
};

#endif
