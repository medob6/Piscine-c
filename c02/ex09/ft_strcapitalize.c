/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbousset <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/30 14:06:21 by mbousset          #+#    #+#             */
/*   Updated: 2024/07/03 09:18:56 by mbousset         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str);

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	str = ft_strlowcase(str);
	while (str[i] != '\0')
	{
		if ((str[i - 1] < 'A' || str[i - 1] > 'Z'))
		{
			if (str[i - 1] < 'a' || str[i - 1] > 'z')
			{
				if (str[i - 1] < '0' || str[i - 1] > '9')
				{
					if (str[i] >= 'a' && str[i] <= 'z' )
						str[i] -= 32;
				}
			}
		}
		i++;
	}
	return (str);
}

char	*ft_strlowcase(char *str)
{
	char	*s;

	s = str;
	while (*str != '\0')
	{
		if (*str >= 'A' && *str <= 'Z')
			*str += 32;
		str++;
	}
	return (s);
}
