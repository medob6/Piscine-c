/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/27 10:33:46 by mbousset          #+#    #+#             */
/*   Updated: 2024/06/27 20:51:12 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_number(int a, int b)
{
	char	s;

	if (a < b)
	{
		s = a / 10 + '0';
		write(1, &s, 1);
		s = a % 10 + '0';
		write(1, &s, 1);
		write(1, " ", 1);
		s = b / 10 + '0';
		write(1, &s, 1);
		s = b % 10 + '0';
		write(1, &s, 1);
		if (a != 98 || b != 99)
			write(1, ", ", 2);
	}
}

void	ft_print_comb2(void)
{
	int		a;
	int		b;

	a = 0;
	while (a <= 98)
	{
		b = 1;
		while (b <= 99)
		{
			print_number(a, b);
			b++;
		}
		a++;
	}
}
