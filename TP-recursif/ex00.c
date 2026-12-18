#include <stdio.h>

int ft_iterative_factorial(int nbr)
{
    if (nbr < 0)
        return 0;
    int factorielle = 1;
    for (int i = 0; i < nbr; i++)
    {
        factorielle *= (nbr - i);
    }
    return factorielle;
}