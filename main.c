#include "ft_printf.h"

// int main()
// {
// 	int ret;
// 	int n = 3;
// 	ret = ft_printf("%d and %i and %u and %x and %X and 100%%\n", 42, -28, 6, 2, 255);
// 	printf("%d and %i and %u and %x and %X and 100%%\n", 42, -28, 6, 2, 255);
// 	ft_printf("%p\n", &n);
// 	printf("%p\n", &n);
// }


int main(void)
{
    int a;
    int b;

    printf("========== ORIGINAL PRINTF ==========\n");

    a = printf("Char: %c\nString: %s\nPointer: %p\nInteger: %d\nUnsigned: %u\nHex: %x\nPercent: %%\n",
        'A', "Hello 42", (void *)0x1234, -42, 42, 255);

    printf("Return value: %d\n", a);

    printf("\n========== YOUR FT_PRINTF ==========\n");

    b = ft_printf("Char: %c\nString: %s\nPointer: %p\nInteger: %d\nUnsigned: %u\nHex: %x\nPercent: %%\n",
        'A', "Hello 42", (void *)0x1234, -42, 42, 255);

    ft_printf("Return value: %d\n", b);

    printf("\n========== COMPARISON ==========\n");
    printf("printf return:    %d\n", a);
    printf("ft_printf return: %d\n", b);

    if (a == b)
        printf("SUCCESS: Return values match!\n");
    else
        printf("FAIL: Return values differ!\n");

	printf("\n========== ORIGINAL PRINTF ==========\n");
printf("INT_MIN: %d\n", -2147483648);
printf("INT_MAX: %d\n", 2147483647);
printf("NULL string: %s\n", (char *)NULL);
printf("NULL pointer: %p\n", NULL);
printf("Zero: %u\n", 0);
printf("Hex zero: %x\n", 0);
printf("Upper hex: %X\n", 255);
printf("Pointer: %p\n", (void *)0);

printf("\n========== YOUR FT_PRINTF ==========\n");
ft_printf("INT_MIN: %d\n", -2147483648);
ft_printf("INT_MAX: %d\n", 2147483647);
ft_printf("NULL string: %s\n", (char *)NULL);
ft_printf("NULL pointer: %p\n", NULL);
ft_printf("Zero: %u\n", 0);
ft_printf("Hex zero: %x\n", 0);
ft_printf("Upper hex: %X\n", 255);
ft_printf("Pointer: %p\n", (void *)0);

    return (0);
}