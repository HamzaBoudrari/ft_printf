/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:06:09 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/17 16:22:44 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
	va_list			args;
	int				n;
	unsigned int	nb;
	char			*str;
	char			c;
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
			if (format[i] == 'd' || format[i] == 'i')
			{
				n = va_arg(args, int);
				count += ft_putnbr(n);
			}
			else if (format[i] == 'u')
			{
				nb = va_arg(args, unsigned int);
				count += ft_putnbr_unsigned(nb);
			}
			else if (format[i] == 'c')
			{
				c = va_arg(args, int);
				count += ft_putchar(c);
			}
			else if (format[i] == 's')
			{
				str =va_arg(args, char*);
				count += write(1, str, ft_strlen(str));
			}
			else if (format[i] == 'p')
			{
				c = va_arg(args, void *);
				count += ft_putchar(c);
			}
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

int main()
{
	int ret;
	ret = ft_printf("%d and %i and %u\n", -42, -42);
	printf("%u\n", -12);
	printf("%d\n", ret);
}