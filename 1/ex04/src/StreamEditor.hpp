/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   StreamEditor.hpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 05:23:34 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 20:37:24 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef STREAMEDITOR_HPP
# define STREAMEDITOR_HPP

#include <string>
#include <fstream>

# define C_RST	"\033[0m"
# define C_RED	"\033[31m"

class StreamEditor {
	public:
		StreamEditor(char* name, char* s1, char* s2);
		bool parseStreams();
		void replaceString();
	private:
		std::string		file_;
		std::string		s1_;
		std::string		s2_;
		std::ifstream	input_;
		std::ofstream	output_;
};

bool printError(std::string str);

#endif
