/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhexa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 14:45:26 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/22 10:37:07 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_printihexa1(unsigned long int x)
{
	unsigned long int		a;
	unsigned long int		b;
	unsigned long int		i;
	char					*hexa;

	i = 0;
	hexa = "0123456789abcdef";
	a = x % 16;
	b = x / 16;
	if (b)
		i += ft_printihexa1(b);
	if (x < 0)
		a = -a;
	i++;
	write(1, &hexa[a], 1);
	return (i);
}

int	ft_printvoid(void *p)
{
	unsigned long int	p1;
	int					i;

	p1 = (unsigned long int)p;
	if (!p1)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	i = ft_printihexa1(p1) + 2;
	return (i);
}

int	ft_printihexa(unsigned int x)
{
	int		a;
	int		b;
	int		i;
	char	*hexa;

	i = 0;
	hexa = "0123456789abcdef";
	a = x % 16;
	b = x / 16;
	if (b)
		i += ft_printihexa(b);
	if (x < 0)
		a = -a;
	i++;
	write(1, &hexa[a], 1);
	return (i);
}

int	ft_printi_hexa(unsigned int x)
{
	int		a;
	int		b;
	int		i;
	char	*hexa;

	i = 0;
	hexa = "0123456789ABCDEF";
	a = x % 16;
	b = x / 16;
	if (b)
		i += ft_printi_hexa(b);
	if (x < 0)
		a = -a;
	i++;
	write(1, &hexa[a], 1);
	return (i);
}

int	ft_printpourcent(int i)
{
	write(1, "%", 1);
	i++;
	return (i);
}
