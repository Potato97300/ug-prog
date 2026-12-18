int ft_get_average(int tab[], int size)
{
    int i;
    int sum;

    i = 0;
    sum = 0;
    if (size <= 0)
        return (0);
    while (i < size)
    {
        sum = sum + tab[i];
        i++;
    }
    return (sum / size);
}
