/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fwahab-d <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 16:37:50 by fwahab-d          #+#    #+#             */
/*   Updated: 2026/07/13 17:11:19 by fwahab-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	write_sequence(char c1, char c2, char c3)
{
	write (1, &c1, 1);
	write (1, &c2, 1);
	write (1, &c3, 1);
	if (c1 < '7')
	{
		write (1, ",", 1);
		write (1, " ", 1);
	}
	c3++;
	if (c3 > '9')
	{
		c2++;
		c3 = c2 + 1;
	}
	if (c2 > '8')
	{
		c1++;
		c2 = c1 + 1;
		c3 = c2 + 1;
	}
}

void	ft_print_comb(void)
{	
	char	c1;
	char	c2;
	char	c3;

	c1 = '0';
	c2 = '1';
	c3 = '2';
	while (c1 <= '7')
	{	
		while (c2 <= '8')
		{	
			while (c3 <= '9')
			{
				write_sequence(c1, c2, c3);
			}
		}
	}
}
