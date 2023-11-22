/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printdeci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 13:14:36 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/22 10:28:08 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"
#include <unistd.h>

int	ft_printcarac(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_printstr(char *s)
{
	int		i;

	i = 0;
	if (s == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	while (s[i])
		write(1, &s[i++], 1);
	return (i);
}

int	ft_printdeci(int d)
{
	int	a;
	int	z;
	int	i;

	i = 0;
	a = d % 10;
	z = d / 10;
	if (z)
	{
		i += ft_printdeci(z);
	}
	if (d < 0)
	{
		if (!z)
		{
			ft_printcarac('-');
			i++;
		}
		a = -a;
	}
	i++;
	ft_printcarac(a + '0');
	return (i);
}

int	ft_printideci(int i)
{
	int	a;
	int	z;
	int	i2;

	i2 = 0;
	a = i % 10;
	z = i / 10;
	if (z)
		i2 += ft_printideci(z);
	if (i < 0)
	{
		if (!z)
		{
			ft_printcarac('-');
			i2++;
		}
		a = -a;
	}
	i2++;
	ft_printcarac(a + '0');
	return (i2);
}

int	ft_printudeci(unsigned int u)
{
	unsigned int	a;
	unsigned int	z;
	int				i;

	i = 0;
	a = u % 10;
	z = u / 10;
	if (z)
		i += ft_printideci(z);
	if (u < 0)
	{
		if (!z)
		{
			ft_printcarac('-');
			i++;
		}
		a = -a;
	}
	i++;
	ft_printcarac(a + '0');
	return (i);
}
