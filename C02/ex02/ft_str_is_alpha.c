/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 13:45:58 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/22 14:11:51 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z'))
		i++;
	if (str[i] == '\0')
		return (1);
	else
		return (0);
}
/*
int main(void)
{
	char a1[] = "VaiCorinthians";
	char a2[] = "1910";
	char a3[] = "SCCP1910";

	printf("%d\n", ft_str_is_alpha(a1));
	printf("%d\n", ft_str_is_alpha(a2));
	printf("%d\n", ft_str_is_alpha(a3));
}
*/