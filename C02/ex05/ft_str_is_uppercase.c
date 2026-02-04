/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 19:34:04 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/22 19:44:49 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] >= 'A' && str[i] <= 'Z')
		i++;
	if (str[i] == '\0')
		return (1);
	else
		return (0);
}
/*
int main(void)
{
	char a1[] = "VAICORINTHIANS";
	char a2[] = "VaiCorinthians";
	char a3[] = "SCCP1910";
	char a4[] = "";

	printf("%d\n", ft_str_is_uppercase(a1));
	printf("%d\n", ft_str_is_uppercase(a2));
	printf("%d\n", ft_str_is_uppercase(a3));
	printf("%d\n", ft_str_is_uppercase(a4));
	return (0);
}
*/