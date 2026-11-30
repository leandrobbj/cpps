/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 01:01:30 by lbraga            #+#    #+#             */
/*   Updated: 2026/11/30 11:59:49 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include <string>
#include <iostream>
#include <cctype>
#include <iomanip>

PhoneBook::PhoneBook(): oldest_(0), entries_(0) {
	if (TEST)
		std::cout << "<PhoneBook constructor>\n";
}

PhoneBook::~PhoneBook() {
	if (TEST)
		std::cout << "\n<PhoneBook destructor>\n";
}

void PhoneBook::strCleanSpaces(std::string& str) {
	std::size_t i = 0;
	std::string tmp;

	for (; std::isspace(static_cast<unsigned char>(str[i])); i++);
	while (str[i]) {
		for (; str[i] && !std::isspace(static_cast<unsigned char>(str[i])); i++)
			tmp += str[i];
		for (; std::isspace(static_cast<unsigned char>(str[i])); i++);
		if (str[i])
			tmp += ' ';
	}
	str = tmp;
}

std::string PhoneBook::strInput(std::string str) {
	std::string input;
	while (true) {
		std::cout << str;
		if (!std::getline(std::cin, input))
			return ("");
		strCleanSpaces(input);
		if (input[0])
			return (input);
		std::cout << "\033[1A\r\033[0J" << std::flush;
	}
}

std::string PhoneBook::strFit(std::string str) {
	if (str.size() > 10)
		return (str.substr(0, 9) + '.');
	return (str);
}

bool PhoneBook::add() {
	std::string info[5];
	info[0] = strInput("\nFirst Name: ");
	info[1] = strInput("Last Name: ");
	info[2] = strInput("Nick Name: ");
	info[3] = strInput("Number: ");
	info[4] = strInput("Dark Secret: ");
	for (int i = 0; i < 5; i++)
		if (info[i].empty())
			return (false);
	contacts_[oldest_].create(info);
	std::cout << "Contact created!\n";
	oldest_ = (oldest_ + 1) % 8;
	if (entries_ < 8)
		entries_++;
	return (true);
}

void PhoneBook::search() {
	if (entries_ == 0) {
		std::cout << "error: phonebook empty\n";
		return;
	}
	printAll();
	printContact();
}

void PhoneBook::printAll() {
	int	i = 0;
	std::cout << "                                  PhoneBook\n";
	std::cout << "———————————————————————————————————————————\n";
	std::cout << "     index| firstname|  lastname|  nickname\n";
	std::cout << "-------------------------------------------\n";
	while (i < entries_) {
		std::cout << std::setw(10) << i + 1  << '|';
		std::cout << std::setw(10) << strFit(contacts_[i].getFirst()) << '|';
		std::cout << std::setw(10) << strFit(contacts_[i].getLast()) << '|';
		std::cout << std::setw(10) << strFit(contacts_[i].getNick()) << '\n';
		i++;
	}
	std::cout << "———————————————————————————————————————————\n";
}

void PhoneBook::printContact() {
	std::string	input;
	while (true) {
		input = strInput("Index (1-8): ");
		if (input[1] || !(input[0] >= '0' && input[0] <='8'))
			std::cout << "error: incorrect input\n";
		else if (input[0] == '0')
			return;
		else if (input[0] -'0' > entries_)
			std::cout << "error: index empty\n";
		else
			break;
	}
	int i = input[0] -'0' - 1;
	std::cout << "\nFirst Name: " << contacts_[i].getFirst() << '\n';
	std::cout << "Last Name: " << contacts_[i].getLast() << '\n';
	std::cout << "Nick Name: " << contacts_[i].getNick() << '\n';
	std::cout << "Number: " << contacts_[i].getNumber() << '\n';
	std::cout << "Dark Secret: " << contacts_[i].getSecret() << '\n';
}

void PhoneBook::printEntries() {
	std::cout << "\nEntries: " << entries_ << "\n";
	std::cout << "Older index: " << oldest_ << "\n";
}

void PhoneBook::fill() {
	std::string info[5];
	info[0] = "Ana";
	info[1] = "Silva";
	info[2] = "Aninha";
	info[3] = "123456";
	info[4] = "Segredo 0";
	contacts_[0].create(info);
	info[0] = "Bartholomeu"; // Mais de 10 caracteres
	info[1] = "Oliveira";
	info[2] = "Barth";
	info[3] = "987654";
	info[4] = "Segredo 1";
	contacts_[1].create(info);
	info[0] = "AidenSmith"; // 10 caracteres certinhos
	info[1] = "Costa";
	info[2] = "Aid";
	info[3] = "112233";
	info[4] = "Segredo 2";
	contacts_[2].create(info);
	info[0] = "Carlos";
	info[1] = "Albuquerque"; // Sobrenome longo (> 10 chars)
	info[2] = "Carlinhos";
	info[3] = "445566";
	info[4] = "Segredo 3";
	contacts_[3].create(info);
	info[0] = "Diana";
	info[1] = "Princesa";
	info[2] = "Di";
	info[3] = "778899";
	info[4] = "Segredo 4";
	contacts_[4].create(info);
	info[0] = "Eduardo";
	info[1] = "Lima";
	info[2] = "Dudu";
	info[3] = "000111";
	info[4] = "Segredo 5";
	contacts_[5].create(info);
	info[0] = "Fernanda";
	info[1] = "Souza";
	info[2] = "Nanda";
	info[3] = "222333";
	info[4] = "Segredo 6";
	contacts_[6].create(info);
	info[0] = "Gabriel";
	info[1] = "Monteiro";
	info[2] = "Biel";
	info[3] = "444555";
	info[4] = "Segredo 7";
	contacts_[7].create(info);
	entries_ = 8;
	oldest_ = 0;
}
