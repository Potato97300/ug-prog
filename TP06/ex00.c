#include <stdio.h>

void ft_putnbr(int nb)
{
    printf("%d", nb);
}

void ft_print_int_tab(int tab[], int size)
{
    int i;

    i = 0;
    while (i < size)
    {
        ft_putnbr(tab[i]);
        if (i < size - 1)
            printf(" ");
        i++;
    }
    if (size > 0)
        printf("\n");
}