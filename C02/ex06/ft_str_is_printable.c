/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 19:54:40 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/29 14:56:36 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] < 32 || str[i] > 126)
			return (0);
		i++;
	}
	return (1);
}
/*
int main(void)
{
	char a1[] = "VaiCorinthians";
	char a2[] = "G4V10ESD4F1EL";
	char a3[] = "\n";
	char a4[] = " ";

	printf("%d\n", ft_str_is_printable(a1));
	printf("%d\n", ft_str_is_printable(a2));
	printf("%d\n", ft_str_is_printable(a3));
	printf("%d\n", ft_str_is_printable(a4));
	return (0);
}
*/