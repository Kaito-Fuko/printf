/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 11:06:18 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/28 15:09:30 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		write(1, &str[i++], 1);
}

char	ft_is(char str)
{
	if (str == 'c' || str == 's' || str == 'p' || str == 'd'
		|| str == 'i' || str == 'u' || str == 'x' || str == 'X'
		|| str == '%')
		return (str);
	return (0);
}

int	ft_check(char s, va_list args)
{
	int	i;

	i = 0;
	if (s == 'c')
		i += ft_printcarac(va_arg(args, int));
	else if (s == 's')
		i += ft_printstr(va_arg(args, char *));
	else if (s == 'p')
		i += ft_printvoid(va_arg(args, void *));
	else if (s == 'd')
		i += ft_printdeci(va_arg(args, int));
	else if (s == 'i')
		i += ft_printideci(va_arg(args, int));
	else if (s == 'u')
		i += ft_printudeci(va_arg(args, unsigned int));
	else if (s == 'x')
		i += ft_printihexa(va_arg(args, unsigned int));
	else if (s == 'X')
		i += ft_printi_hexa(va_arg(args, unsigned int));
	else if (s == '%' )
		i += ft_printpourcent(i);
	return (i);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		j;
	int		size;

	i = 0;
	j = 0;
	if (!str)
		return (-1);
	va_start(args, str);
	size = ft_strlen(str);
	while (str[j] && j < size)
	{
		while (str[j] != '%' && str[j] && j < size)
		{
			write(1, &str[j], 1);
			j++;
			i++;
		}
		if (str[j] == '%')
			i += ft_check(ft_is(str[++j]), args);
		j++;
	}
	va_end(args);
	return (i);
}
/*
#include <stdio.h>
#include <limits.h>
int main()
{
	int i = ft_printf(NULL);
	printf("%i", i);
	// char *o = "origami";
	// printf(" %p\n %p\n ", LONG_MIN, LONG_MAX);
	// printf("%i\n", ft_printf(" 1 %p 2 %p ", LONG_MIN, LONG_MAX));
	// ft_printf(" %p %p ", LONG_MIN, LONG_MAX);
	// printf(" \n%p\n %p\n ", ULONG_MAX, -ULONG_MAX);
	// printf("%i\n", ft_printf(" 1 %p 2 %p ", ULONG_MAX, -ULONG_MAX));
	// ft_printf(" %p %p ", ULONG_MAX, -ULONG_MAX);
}*/