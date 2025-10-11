/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 23:20:03 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/10 23:26:11 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

void PhoneBook::add(size_t id)
{
	array[id].init(id);
}

void PhoneBook::search()
{
	std::string selection;
	unsigned int j = 0;
	while (j < 8)
	{
		if (!array[j].select_menu())
			break;
		j++;
	}
	unsigned int converted = 0;
	while (selection.length() != 1 || converted > j || converted < 1 || converted > 8)
	{
		std::cout << "Please select your index:" << std::endl;
		selection = get_input();
		converted = atoi(selection.c_str());
	}
	array[converted - 1].display_info();
}
