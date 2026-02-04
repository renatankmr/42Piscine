/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: reinacio <reinacio@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 16:09:49 by reinacio          #+#    #+#             */
/*   Updated: 2026/01/26 17:17:56 by reinacio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

unsigned	int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	if (size > 0)
	{
		while (src[i] && i < size -1)
		{
			dest[i] = src[i];
			i++;
		}
	dest[i] = '\0';
	}
	while (src[i])
	i++;
	return (i);
}
/*
int main(void)
{
	char dest[7];
	unsigned int i;

	i = ft_strlcpy(dest, "Corinthians", 7);
	printf("dest: %s\n", dest);
	printf("return: %u\n", i);
	return (0);
}
*/