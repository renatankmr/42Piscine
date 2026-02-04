/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 16:56:41 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/22 19:10:29 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	i;

	i = *a;
	*a = *b;
	*b = i;
}
/*
int	main(void)
{
	int	a = 1;
	int	b = 2;

	int	*a1 = &a;
	int	*b1 = &b;
	ft_swap(a1, b1);
	printf("%d %d \n", a, b);
	return (0);
}
*/