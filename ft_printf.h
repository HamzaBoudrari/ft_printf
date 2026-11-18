/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:08:01 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/18 18:33:16 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>

int		ft_printf(const char *format, ...);
int		ft_putchar(char c);
int		ft_putstr_pf(char *s);
int		ft_putnbr(long n);
int		ft_putnbr_unsint(unsigned int n);
int		ft_puthex(unsigned long n, int cs);
int		ft_putadrs(void *p);
size_t	ft_strlen(const char *s);

#endif