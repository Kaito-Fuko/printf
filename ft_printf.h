/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libftprintf.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhatchi- <jhatchi-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/20 13:09:02 by jhatchi-          #+#    #+#             */
/*   Updated: 2023/11/28 14:59:31 by jhatchi-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *str, ...);
int		ft_check(char s, va_list args);
char	ft_is(char str);
int		ft_printcarac(char c);
int		ft_printstr(char *s);
int		ft_printdeci(int d);
int		ft_printideci(int i);
int		ft_printudeci(unsigned int u);
int		ft_printvoid(void *p);
int		ft_printihexa(unsigned int x);
int		ft_printi_hexa(unsigned int X);
int		ft_printpourcent(int i);
int		ft_strlen(const char *str);
int		ft_printihexa1(unsigned long int x);

#endif