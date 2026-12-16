/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 01:01:45 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/16 14:48:52 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {
	public:
		Contact();
		~Contact();
		void create(std::string info[5]);
		std::string getFirst();
		std::string getLast();
		std::string getNick();
		std::string getNumber();
		std::string getSecret();
	private:
		std::string first_;
		std::string last_;
		std::string nick_;
		std::string number_;
		std::string secret_;
};

#endif
