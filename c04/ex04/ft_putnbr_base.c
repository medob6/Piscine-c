/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/04 09:35:05 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/04 20:51:50 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	check_base(char *b)
{
	int	i;
	int	j;

	i = 0;
	while (i < len(b) - 1)
	{
		if (b[i] == '-' || b[i] == '+')
			return (1);
		j = i + 1;
		while (b[j])
		{
			if (b[i] == b[j])
				return (1);
			j++;
		}
		i++;
	}
	if (b[len(b) - 1] == '-' || b[len(b) - 1] == '+')
		return (1);
	i = 0;
	if (len(b) <= 1)
		return (1);
	return (0);
}

void	print(char *str, int i)
{
	while (i >= 0)
	{
		write(1, &str[i], 1);
		i--;
	}
}

void	ft_putnbr_base(int nbr, char *base)
{
	char	str[100];
	int		i;
	long	n;

	n = nbr;
	i = 0;
	if (check_base(base) == 1)
		return ;
	if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n == 0)
	{
		write(1, base, 1);
		return ;
	}
	while (n > 0)
	{
		str[i++] = base[n % len(base)];
		n /= len(base);
	}
	i--;
	print(str, i);
}
