/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 16:58:44 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/21 13:59:53 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		if (tab[i] > tab[i + 1])
		{
			temp = tab[i];
			tab[i] = tab[i + 1];
			tab[i + 1] = temp;
			i = 0;
		}
		else
			i++;
	}
}
/*
int	main(void)
{
	int	i;
	int	cresc[8] = {9, 8, 5, 1, 4, 2, 3, 7};

	ft_sort_int_tab(cresc, 8);
	i = 0;

	while (i < 8)
	{
		printf("%d", cresc[i]);
		i++;
	}
}
*/