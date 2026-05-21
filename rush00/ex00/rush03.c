/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/29 17:23:00 by mbousset          #+#    #+#             */
/*   Updated: 2024/06/30 10:36:02 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	print_if(int x, int y, int a, int b)
{
	if ((a == 1 && b == 1) || (a == y && b == 1))
	{
		ft_putchar('A');
	}
	else if ((a == 1 && b == x) || (a == y && b == x))
	{
		ft_putchar('C');
	}
	else if (a == 1 || a == y)
	{
		ft_putchar('B');
	}
	else if (b == 1 || b == x)
	{
		ft_putchar('B');
	}
	else
	{
		ft_putchar(' ');
	}
}

void	rush(int x, int y)
{
	int	a;
	int	b;

	if (x > 0 && y > 0)
	{
		a = 1;
		while (a <= y)
		{
			b = 1;
			while (b <= x)
			{
				print_if(x, y, a, b);
				b++;
			}
			ft_putchar('\n');
			a++;
		}
	}
}
