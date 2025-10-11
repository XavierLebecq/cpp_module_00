/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 23:29:26 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/10 23:42:07 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#pragma once
#include <string>
#include <cstddef>
#include <iostream>
#include <iomanip>

std::string get_input();

class Contact
{
	private:
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;
		bool used;
		unsigned int id;
		void reset();
	public:
		Contact();
		void init(size_t i);
		bool	select_menu();
		void	display_info();
};
