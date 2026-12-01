/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 01:01:45 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 19:32:43 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "Contact.hpp"
#include <string>

# ifndef TEST
#  define TEST 0
# endif

class PhoneBook {
	public:
		PhoneBook();
		~PhoneBook();
		void add();
		void search();
		void printEntries();
		void fill();
	private:
		int			oldest_;
		int			entries_;
		Contact		contacts_[8];
		void		printAll();
		void		printContact();
};

std::string	strFit(std::string str);
void		strCleanSpaces(std::string& str);
bool		strInput(std::string& input);

#endif
