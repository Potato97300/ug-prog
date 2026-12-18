#include <unistd.h>

void ft_putnbr(int nb)
{
    char c;

    if (nb == -2147483648)
    {
        write(1, "-2147483648", 11);
        return;
    }
    if (nb < 0)
    {
        write(1, "-", 1);
        nb = -nb;
    }
    if (nb >= 10)
        ft_putnbr(nb / 10);
    c = (nb % 10) + '0';
    write(1, &c, 1);
}

void ft_print_int_tab(int tab[], int size)
{
    int i;

    i = 0;
    while (i < size)
    {
        ft_putnbr(tab[i]);
        if (i < size - 1)
            write(1, " ", 1);
        i++;
    }
    if (size > 0)
        write(1, "\n", 1);
}