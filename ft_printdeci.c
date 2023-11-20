/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdeci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 13:14:36 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/20 16:28:18 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>

int	ft_printcarac(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_printstr(char *s)
{
	int		i;

	while (s[i])
		write(1, &s[i++], 1);
	return (i);
}

int	ft_printdeci(int d, int i)
{
	int	a;
	int	z;

	a = d % 10;
	z = d / 10;
	if (z)
		ft_printdeci(z, i++);
	if (d < 0)
	{
		if (!z)
			ft_printcarac('-');
		a = -a;
	}
	ft_printcarac(a + '0');
	return (i);
}

int	ft_printideci(int i, int i2)
{
	int	a;
	int	z;

	a = i % 10;
	z = i / 10;
	if (z)
		ft_printideci(z, i2++);
	if (i < 0)
	{
		if (!z)
			ft_printcarac('-');
		a = -a;
	}
	ft_printcarac(a + '0');
	return (i);
}

int	ft_printudeci(unsigned int u, int i)
{
	unsigned int	a;
	unsigned int	z;

	a = u % 10;
	z = u / 10;
	if (z)
		ft_printideci(z, i++);
	if (u < 0)
	{
		if (!z)
			ft_printcarac('-');
		a = -a;
	}
	ft_printcarac(a + '0');
	return (i);
}
