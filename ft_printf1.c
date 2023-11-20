/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 11:06:18 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/20 16:28:09 by jhatchi-         ###   ########.fr       */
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

char	ft_is(const char *str)
{
	int	i;

	i = 0;
	if (str[i] == 'c' || str[i] == 's' || str[i] == 'p' || str[i] == 'd'
		|| str[i] == 'i' || str[i] == 'u' || str[i] == 'x' || str[i] == 'X'
		|| str[i] == '%')
		return (str[i]);
	return (0);
}

int	ft_check(char s, const char *str, va_list args, int i)
{
	if (s == 'c' || s == 's' || s == 'p' || s == 'd' || s == 'i'
		|| s == 'u' || s == 'x' || s == 'X' || s == '%')
	{
		if (s == 'c')
			i += ft_printcarac(va_arg(args, int));
		else if (s == 's')
			i += ft_printstr(va_arg(args, char *));
		else if (s == 'p')
			i += ft_printhexa(va_arg(args, void *), i);
		else if (s == 'd')
			i += ft_printdeci(va_arg(args, int), i);
		else if (s == 'i')
			i += ft_printideci(va_arg(args, int), i);
		else if (s == 'u')
			i += ft_printudeci(va_arg(args, unsigned int), i);
		else if (s == 'x')
			i += ft_printihexa(va_arg(args, int), i);
		else if (s == 'X')
			i += ft_printi_hexa(va_arg(args, int), i);
		else if (s == '%' )
			i += ft_printpourcent(i);
		return (i);
	}
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		i;
	int		j;

	i = 0;
	j = 0;
	va_start(args, str);
	while (str[j])
	{
		while (str[j] != '%')
			j++;
		i += ft_check(ft_is(&str[j]), str, args, i);
		j++;
	}
	va_end(args);
	return (i);
}
