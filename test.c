#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>

int	sum(int a, ...)
{
    va_list args;
	int total;
	int i;

	va_start(args, a);

	total = 0;
	i = 0;
	while (i < a)
	{
		total += va_arg(args, int);
		i++;
	}
	
	va_end(args);
	return(total);
}

int main()
{
	write(1, "%", 1);
	// int nb;
    // nb = sum(5, 10, 20, 30, 10, 10);
	// printf("%d", nb);
}