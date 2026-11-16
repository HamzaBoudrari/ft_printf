/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:06:09 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/16 18:15:49 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *format, ...)
{
	va_list	args;
	int		nb;
	char	*str;
	char	c;
	int		i;
	int		count;
	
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
				nb = va_arg(args, int);
				count += ft_putnbr(nb);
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
	ret = ft_printf("A%dB%cC%sD\n", 2, 'X', "Hello");
	printf("%d\n", ret);
}