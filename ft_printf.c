/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:06:09 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/18 19:22:44 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checktype(char c, va_list args)
{
	char	*str;

	if (c == '%')
		return (write(1, "%%", 1));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	else if (c == 'u')
		return (ft_putnbr_unsint(va_arg(args, unsigned int)));
	else if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	else if (c == 's')
	{
		str = va_arg(args, char *);
		if (!str)
			return (write(1, "(null)", 6));
		return (write(1, str, ft_strlen(str)));
	}
	else if (c == 'p')
		return (ft_putadrs(va_arg(args, void *)));
	else if (c == 'x')
		return (ft_puthex(va_arg(args, unsigned int), 0));
	else if (c == 'X')
		return (ft_puthex(va_arg(args, unsigned int), 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list			args;
	int				i;
	int				count;

	va_start(args, format);
	i = 0;
	count = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			count += checktype(format[i], args);
		}
		else
		{
			write(1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(args);
	return (count);
}
