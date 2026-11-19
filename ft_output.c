/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_output.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:06:06 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/19 14:29:46 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	if (write(1, &c, 1) == -1)
		return (-1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
		s = "(null)";
	while (s[i])
	{
		if (write(1, &s[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putnbr(long n)
{
	int	count;
	int	printed;

	count = 0;
	if (n < 0)
	{
		count = ft_putchar('-');
		if (count == -1)
			return (-1);
		n = -n;
	}
	if (n >= 10)
	{
		printed = ft_putnbr(n / 10);
		if (printed == -1)
			return (-1);
		count += printed;
	}
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (count + 1);
}

int	ft_puthex(unsigned long n, int cs)
{
	int		count;
	int		printed;
	char	*hex;

	count = 0;
	if (!cs)
		hex = "0123456789abcdef";
	else
		hex = "0123456789ABCDEF";
	if (n >= 16)
	{
		printed = ft_puthex(n / 16, cs);
		if (printed == -1)
			return (-1);
		count += printed;
	}
	if (ft_putchar(hex[n % 16]) == -1)
		return (-1);
	return (count + 1);
}

int	ft_putadrs(void *p)
{
	unsigned long	n;
	int				count;

	count = 0;
	if (!p)
		return (ft_putstr("(nil)"));
	n = (unsigned long)p;
	if (ft_putstr("0x") == -1)
		return (-1);
	count = ft_puthex(n, 0);
	if (count == -1)
		return (-1);
	return (count + 2);
}
