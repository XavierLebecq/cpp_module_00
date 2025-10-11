/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 23:33:55 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/10 23:41:49 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{
	used = false;
}

void Contact::init(size_t i)
{
	if (used == true)
		reset();
	else
		used = true;
	id = i;
	while (first_name.empty())
	{
		std::cout << "First Name" << std::endl;
		first_name = get_input();
	}
	while (last_name.empty())
	{
		std::cout << "Last Name" << std::endl;
		last_name = get_input();
	}
	while (nickname.empty())
	{
		std::cout << "Nickname" << std::endl;
		nickname = get_input();
	}
	while (phone_number.empty())
	{
		std::cout << "Number:" << std::endl;
		phone_number = get_input();
	}
	while (darkest_secret.empty())
	{
		std::cout << "Secret:" << std::endl;
		darkest_secret = get_input();
	}
}

bool	Contact::select_menu()
{
	if (used == false)
		return false;
	std::cout << "|" << std::setw(10) << id + 1;
	if (first_name.length() <= 10)
		std::cout << "|" << std::setw(10) << first_name;
	else
		std::cout << "|" << std::setw(9) << first_name.substr(0, 9) << ".";
	if (last_name.length() <= 10)
		std::cout << "|" << std::setw(10) << last_name;
	else
		std::cout << "|" << std::setw(10) << last_name.substr(0, 9) << ".";
	if (nickname.length() <= 10)
		std::cout << "|" << std::setw(10) << nickname;
	else
		std::cout << "|" << std::setw(9) << nickname.substr(0, 9) << ".";
	std::cout << "|" << std::endl; 
	return true;
}

void	Contact::display_info()
{
	std::cout << "First name: " << first_name << std::endl;
	std::cout << "Last name: " << last_name << std::endl;
	std::cout << "Nickname: " << nickname << std::endl;
	std::cout << "Number: " << phone_number << std::endl;
	std::cout << "Secret: " << darkest_secret << std::endl;
}
		
void	Contact::reset()
{
	first_name.clear();
	last_name.clear();
	nickname.clear();
	phone_number.clear();
	darkest_secret.clear();
	id = 0;
}
