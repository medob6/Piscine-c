/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/10 11:06:40 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/10 20:34:04 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		check_base(char *base);
int		len(char *str);
int		index_in_base(char c, char *base);
void	revers_str(char *str, int len);
int		num_len(int number, char *base);

int	atoi_base(char *str, char *base)
{
	int	n;
	int	sign;
	int	result;

	result = 0;
	n = 0;
	sign = 1;
	if (!check_base(base))
		return (0);
	while ((str[n] >= 9 && str[n] <= 13) || str[n] == 32)
		n++;
	while (str[n] == '-' || str[n] == '+')
	{
		if (str[n] == '-')
			sign *= -1;
		n++;
	}
	while (str[n] && index_in_base(str[n], base) != -1)
	{
		result = result * len(base) + (index_in_base(str[n], base));
		n++;
	}
	return (result * sign);
}

char	*convert_process(long n, char *base_to, int is_nega)
{
	char	*str;
	int		i;

	i = 0;
	str = (char *)malloc(sizeof(char) * (num_len(n, base_to) + 1 + is_nega));
	if (!str)
		return (NULL);
	if (n == 0)
		str[i++] = base_to[0];
	while (n > 0)
	{
		str[i++] = base_to[n % len(base_to)];
		n /= len(base_to);
	}
	if (is_nega)
		str[i++] = '-';
	str[i] = '\0';
	revers_str(str, i);
	return (str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	long	n;
	int		is_nega;

	if (!check_base(base_from) || !check_base(base_to))
		return (NULL);
	n = atoi_base(nbr, base_from);
	is_nega = (n < 0);
	if (is_nega)
		n = -n;
	return (convert_process(n, base_to, is_nega));
}
