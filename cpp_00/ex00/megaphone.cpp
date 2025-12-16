/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 08:44:52 by qacjl             #+#    #+#             */
/*   Updated: 2025/08/20 09:10:34 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<iostream>

int	main(int ac, char **av)
{
	int	i;
	int	k;

	i = 1;
	k = 0;
	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else if (ac > 1)
	{
		while (i < ac)
		{
			while (av[i][k])
			{
				if (av[i][k] >= 'a' && av[i][k] <= 'z')
					av[i][k] = av[i][k] - 32;
				std::cout << av[i][k];
				k++;
			}
			k = 0;
			i++;
		}
		std::cout << std::endl;
	}
}
