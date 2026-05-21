/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/10 11:09:17 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/10 19:05:19 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	len(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	check_base(char *str)
{
	int	i;
	int	j;

	i = 0;
	if (len(str) < 2)
		return (0);
	while (str[i])
	{
		if (str[i] == '-' || str[i] == '+')
			return (0);
		j = i + 1;
		while (str[j])
		{
			if (str[i] == str[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	index_in_base(char s, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == s)
			return (i);
		i++;
	}
	return (-1);
}

void	revers_str(char *str, int len)
{
	int		j;
	int		i;
	char	temp;

	i = 0;
	j = len - 1;
	while (i < j)
	{
		temp = str[i];
		str[i] = str[j];
		str[j] = temp;
		i++;
		j--;
	}
}

int	num_len(int number, char *base)
{
	int	length;
	int	base_len;

	length = 1;
	base_len = len(base);
	if (number == 0)
		return (1);
	while (number >= base_len)
	{
		++length;
		number /= base_len;
	}
	return (length);
}
