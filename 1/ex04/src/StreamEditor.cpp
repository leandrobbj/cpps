/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   StreamEditor.cpp                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lbraga <lbraga@student.42lisboa.com>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 05:23:37 by lbraga            #+#    #+#             */
/*   Updated: 2026/12/01 21:09:12 by lbraga           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "StreamEditor.hpp"
#include <string>
#include <sstream>
#include <fstream>
#include <iostream>

StreamEditor::StreamEditor(char* name, char* s1, char* s2)
	: file_(name), s1_(s1), s2_(s2) {}

bool StreamEditor::parseStreams() {
	input_.open(file_.c_str());
	if (!input_.is_open())
		return (printError("error: can't read file"));
	if (s1_.empty())
	return (printError("error: <s1> can't be empty"));
	std::string outname = file_ + ".replace";
	output_.open(outname.c_str());
	if (!output_.is_open())
		return (printError("error: can't write file"));
	return (true);
}

void StreamEditor::replaceString() {
	std::ostringstream	buffer;
	buffer << input_.rdbuf();
	std::string content = buffer.str();

	size_t	pos = 0;
	size_t	len1 = s1_.length();
	size_t	len2 = s2_.length();

	while ((pos = content.find(s1_, pos)) != std::string::npos) {
		content.erase(pos, len1);
		content.insert(pos, s2_);
		pos += len2;
	}
	output_ << content;
}

bool printError(std::string str) {
	std::cerr << C_RED << str << C_RST << '\n';
	return (false);
}
