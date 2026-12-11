#include <unistd.h>

void ft_print_more(int number)
{
    int i;

    i = 0;
    while (i < number)
    {
        write(1, "La vie est horrible!\n", 19);
        i++;
    }
}
