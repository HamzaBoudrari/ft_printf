/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadrs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haboudra <haboudra@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:17:55 by haboudra          #+#    #+#             */
/*   Updated: 2026/11/18 18:45:17 by haboudra         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putadrs(void *p)
{
	unsigned long	n;
	int				count;

	count = 0;
	n = (unsigned long)p;
	count += write(1, "0x", 2);
	count += ft_puthex(n, 0);
	return (count);
}
