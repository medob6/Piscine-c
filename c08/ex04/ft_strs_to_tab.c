/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/15 11:02:49 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/16 21:39:15 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_stock_str.h"

int	len(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*copy(char *str)
{
	int		i;
	char	*sr;

	sr = (char *)malloc(sizeof(char) * (len(str) + 1));
	if (!sr)
		return (NULL);
	i = 0;
	while (str[i])
	{
		sr[i] = str[i];
		i++;
	}
	sr[i] = '\0';
	return (sr);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int					i;
	struct s_stock_str	*ptr;

	ptr = (t_stock_str *)malloc(sizeof(t_stock_str) * (ac + 1));
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		ptr[i].size = len(av[i]);
		ptr[i].str = av[i];
		ptr[i].copy = copy(av[i]);
		i++;
	}
	ptr[i].str = 0;
	return (ptr);
}
