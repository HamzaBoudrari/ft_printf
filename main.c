#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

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
    int original;
    int custom;

    printf("\n========== TEST 1: CHAR ==========\n");
    original = printf("Original: %c %c %c\n", 'A', '0', 42);
    custom = ft_printf("Custom:   %c %c %c\n", 'A', '0', 42);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 2: STRING ==========\n");
    original = printf("Original: %s %s\n", "Hello", "");
    custom = ft_printf("Custom:   %s %s\n", "Hello", "");
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 3: NULL STRING ==========\n");
    original = printf("Original: %s\n", (char *)NULL);
    custom = ft_printf("Custom:   %s\n", (char *)NULL);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 4: POINTER ==========\n");
    int x = 42;
    original = printf("Original: %p\n", (void *)&x);
    custom = ft_printf("Custom:   %p\n", (void *)&x);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 5: INTEGER ==========\n");
    original = printf("Original: %d %i %d %i\n",
        0, -42, INT_MAX, INT_MIN);
    custom = ft_printf("Custom:   %d %i %d %i\n",
        0, -42, INT_MAX, INT_MIN);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 6: UNSIGNED ==========\n");
    original = printf("Original: %u %u %u\n",
        0, 42, UINT_MAX);
    custom = ft_printf("Custom:   %u %u %u\n",
        0, 42, UINT_MAX);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 7: HEXADECIMAL ==========\n");
    original = printf("Original: %x %X %x %X\n",
        0, 42, 255, UINT_MAX);
    custom = ft_printf("Custom:   %x %X %x %X\n",
        0, 42, 255, UINT_MAX);
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 8: PERCENT ==========\n");
    original = printf("Original: %% %% %%\n");
    custom = ft_printf("Custom:   %% %% %%\n");
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 9: MIXED ==========\n");
    original = printf("Hello %s, number=%d, hex=%x, char=%c, percent=%%\n",
        "42", -123, 255, 'A');
    custom = ft_printf("Hello %s, number=%d, hex=%x, char=%c, percent=%%\n",
        "42", -123, 255, 'A');
    printf("Return: original=%d | custom=%d\n", original, custom);

    printf("\n========== TEST 10: NO ARGUMENTS ==========\n");
    original = printf("Hello 42!\n");
    custom = ft_printf("Hello 42!\n");
    printf("Return: original=%d | custom=%d\n", original, custom);

    return (0);
}