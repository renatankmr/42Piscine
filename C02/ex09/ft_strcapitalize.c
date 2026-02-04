/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 17:29:28 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/23 18:39:44 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	upper;

	i = 0;
	upper = 1;
	while (str[i] != '\0')
	{
		if ((str[i] >= '0' && str[i] <= '9')
			|| (str[i] >= 'a' && str[i] <= 'z')
			|| (str[i] >= 'A' && str[i] <= 'Z'))
		{
			if (upper && (str[i] >= 'a' && str[i] <= 'z'))
				str[i] -= 32;
			else if (! upper && (str[i] >= 'A' && str[i] <= 'Z'))
				str[i] += 32;
			upper = 0;
		}
		else
			upper = 1;
		i++;
	}
	return (str);
}
/*
int main(void)
{
	char a1[] = "vai corinthians";
	char a2[] = "eu nunca vou te abandonar";
	char a3[] = "sccp";

	printf("%s\n", ft_strcapitalize(a1));
	printf("%s\n", ft_strcapitalize(a2));
	printf("%s\n", ft_strcapitalize(a3));
}
*/
