#include <unistd.h>

void ft_mettre_en_nbr(int nbr) {
    char c;
    
    if (nbr >= 10)
        ft_mettre_en_nbr(nbr / 10);
    c = nbr % 10 + '0';
    write(1, &c, 1);
}

void ft_triangle_v2(int number) {
    int i = 0;
    int j;
    
    while (i <= number) {
        j = 0;
        while (j <= i) {
            ft_mettre_en_nbr(j);
            j++;
        }
        if (i < number)
            write(1, "\n", 1);
        i++;
    }
}