/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 01:01:45 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/30 12:23:32 by lbraga           ###   ########.fr       */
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
	private:
		int			oldest_;
		int			entries_;
		Contact		contacts_[8];
		void		printAll();
		void		printContact();
		void		strCleanSpaces(std::string& str);
		std::string	strInput(std::string str);
		std::string	strFit(std::string str);
	public:
		PhoneBook();
		~PhoneBook();
		bool add();
		void search();
		void printEntries();
		void fill();
};

#endif
