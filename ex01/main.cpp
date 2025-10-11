/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 17:27:03 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/10 23:41:09 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

std::string get_input()
{
	std::string input;

	if (!std::getline(std::cin, input)) {
		std::cout << "Leaving..." << std::endl;
		exit(1);
	}
	if (input.empty() == true)
		return "";
	return (input);
}

int main(void)
{
	PhoneBook phonebook;
	size_t i = 0;
	while (true) {
		std::string option;
		option = get_input();
		if (option == "ADD") {
			phonebook.add(i % 8);
			i++;
		}
		else if (option == "SEARCH")
			phonebook.search();
		else if (option == "EXIT")
		{
			std::cout << "Leaving..." << std::endl;
			return (0);
		}
	}
	return (0);
}
