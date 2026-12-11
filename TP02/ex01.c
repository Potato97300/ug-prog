#include <unistd.h>

void ft_print(void)
{
    write(1, "truc bien\n", 11);
}

void ft_print_more()
{
    for (int i = 0; i < 3; i++)
    {
        ft_print();
    }
}
