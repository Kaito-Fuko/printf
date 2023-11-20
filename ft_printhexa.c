/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhexa.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 14:45:26 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/20 16:27:59 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhexa(void *p, int i)
{
	return (ft_printi_hexa((long int)p, i));
}

int	ft_printihexa(int x, int i)
{
	int		a;
	int		b;
	char	*hexa;

	hexa = "0123456789abcdef";
	a = x / 16;
	b = x % 16;
	if (b)
		ft_printihexa(b, i++);
	if (x < 0)
	{
		if (!b)
			write(1, "-", 1);
		x = -x;
	}
	write(1, &hexa[a], 1);
	return (i);
}

int	ft_printi_hexa(int X, int i)
{
	int		a;
	int		b;
	char	*hexa;

	hexa = "0123456789ABCEDF";
	a = X / 16;
	b = X % 16;
	if (b)
		ft_printi_hexa(b, i++);
	if (X < 0)
	{
		if (!b)
			write(1, "-", 1);
		X = -X;
	}
	write(1, &hexa[a], 1);
	return (i);
}

int	ft_printpourcent(int i)
{
	write(1, "%", 1);
	i++;
	return (i);
}
