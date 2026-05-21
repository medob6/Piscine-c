/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/15 12:04:00 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/17 10:03:21 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_stock_str.h"

void	put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		write(1, &str[i++], 1);
	write(1, "\n", 1);
}

void	put_nbr(int nb)
{
	char	n;

	if (nb > 9)
		put_nbr(nb / 10);
	n = nb % 10 + 48;
	write(1, &n, 1);
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = 0;
	while (par[i].str != 0)
	{
		put_str(par[i].str);
		put_nbr(par[i].size);
		write(1, "\n", 1);
		put_str(par[i].copy);
		i++;
	}
}
