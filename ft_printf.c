/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:06:09 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/19 22:07:34 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checktype(char c, va_list args)
{
	if (c == '%')
		return (write(1, "%", 1));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (c == 'u')
		return (ft_putnbr(va_arg(args, unsigned int)));
	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (c == 'p')
		return (ft_putadrs(va_arg(args, void *)));
	if (c == 'x')
		return (ft_puthex(va_arg(args, unsigned int), 0));
	if (c == 'X')
		return (ft_puthex(va_arg(args, unsigned int), 1));
	if (c == '\0')
		return (-1);
	if (ft_putchar('%') == -1)
		return (-1);
	if (ft_putchar(c) == -1)
		return (-1);
	return (2);
}

static int	handle_format(const char **format, va_list args)
{
	if (**format == '%')
	{
		(*format)++;
		return (checktype(**format, args));
	}
	return (write(1, *format, 1));
}

int	ft_printf(const char *format, ...)
{
	va_list			args;
	int				printed;
	int				count;

	if (format == NULL)
		return (-1);
	count = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		printed = handle_format(&format, args);
		if (printed == -1)
		{
			va_end(args);
			return (-1);
		}
		count += printed;
		format++;
	}
	va_end(args);
	return (count);
}
