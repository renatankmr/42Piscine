/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 17:43:19 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/22 19:11:08 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] >= 'a' && str[i] <= 'z')
		i++;
	if (str[i] == '\0')
		return (1);
	else
		return (0);
}
/*
int main(void)
{
	char a1[] = "vaicorinthians";
	char a2[] = "VaiCorinthians";
	char a3[] = "sccp1910";
	char a4[] = "";

	printf("%d\n", ft_str_is_lowercase(a1));
	printf("%d\n", ft_str_is_lowercase(a2));
	printf("%d\n", ft_str_is_lowercase(a3));
	printf("%d\n", ft_str_is_lowercase(a4));
	return (0);
}
*/