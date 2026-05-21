/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/03 16:01:24 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/04 18:59:22 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_spaces(char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	return (i);
}

int	ft_atoi(char *str)
{
	int	n;
	int	sign;
	int	result;

	result = 0;
	sign = 1;
	n = count_spaces(str);
	while (str[n] == '-' || str[n] == '+')
	{
		if (str[n] == '-')
			sign *= -1;
		n++;
	}
	while (str[n] >= '0' && str[n] <= '9')
	{
		result = result * 10 + (str[n] - '0');
		n++;
	}
	return (result * sign);
}
