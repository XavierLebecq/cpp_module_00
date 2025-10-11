/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 16:26:01 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/11 10:30:55 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

std::string toupper_string(std::string str)
{
	size_t	i;

	i = 0;
	while (i < str.length())
	{
		str[i] = std::toupper(str[i]);
		i++;
	}
	return (str);
}

int main(int argc, char **argv)
{
	int	i;

	i = 1;
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	while (i < argc)
	{
		std::cout << toupper_string(argv[i]);
		i++;
	}
	std::cout << std::endl;
	return (0);
}
