/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/30 19:45:15 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/03 09:38:21 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_hex(unsigned char np)
{
	char	*hex;
	char	a;

	hex = "0123456789abcdef";
	a = hex[np % 16];
	if (np / 16)
		print_hex(np / 16);
	write(1, &a, 1);
}

void	ft_putstr_non_printable(char *str)
{
	unsigned char	c;

	while (*str != '\0')
	{
		c = *str;
		if (c < 32 || c > 126)
		{
			write(1, "\\", 1);
			if (c < 16)
			{
				write(1, "0", 1);
				print_hex(c);
			}
			else
				print_hex(c);
		}
		else
			write(1, &c, 1);
		str++;
	}
}
