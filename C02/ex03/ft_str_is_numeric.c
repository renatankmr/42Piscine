/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:47:32 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/22 17:37:22 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] >= '0' && str[i] <= '9')
		i++;
	if (str[i] == '\0')
		return (1);
	else
		return (0);
}
/*
int main(void)
{
	char a1[] = "1910";
	char a2[] = "SCCP1910";
	char a3[] = " ";

	printf("%d\n", ft_str_is_numeric(a1));
	printf("%d\n", ft_str_is_numeric(a2));
	printf("%d\n", ft_str_is_numeric(a3));
	return (0);
}
*/