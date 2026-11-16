#include "../libft/libft.h"
#include <stdio.h>
#include <unistd.h>
#include <stdarg.h>

int ft_printf(const char *format, ...)
{
	va_list	args;
	int		nb;
	char	*str;
	char	c;
	int		i;

	va_start(args, format);
	i = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == 'd')
			{
				nb = va_arg(args, int);
				ft_putnbr_fd(nb, 1);
			}
			else if (format[i] == 'c')
			{
				c = va_arg(args, int);
				ft_putchar_fd(c, 1);
			}
			else if (format[i] == 's')
			{
				str =va_arg(args, char*);
				write(1, str, ft_strlen(str));
			}
		}
		else
			write(1, &format[i], 1);
		i++;
	}
	va_end(args);
}

int main()
{
	ft_printf("int: %d\nstring: %s\nchar: %c\n", 42, "Hi", 'A');
}