/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 13:09:02 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/20 16:27:04 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *str, ...);
int		ft_check(char s, const char *str, va_list args, int i);
char	ft_is(const char *str);
int		ft_printcarac(char c);
int		ft_printstr(char *s);
int		ft_printdeci(int d, int i);
int		ft_printideci(int i, int i2);
int		ft_printudeci(unsigned int u, int i);
int		ft_printhexa(void *p, int i);
int		ft_printi_hexa(int X, int i);
int		ft_printihexa(int x, int i);
int		ft_printpourcent(int i);

#endif