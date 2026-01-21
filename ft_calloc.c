#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>

void    *ft_calloc(size_t nmemb, size_t size)
{
    void    *tab;
    unsigned char    *temp;
    size_t  i;

    if (nmemb == 0 || size == 0)
    {
        tab = malloc(0);
        return (tab);
    }
    if (nmemb > SIZE_MAX / size)
        return (NULL);
    tab = malloc(nmemb * size);
    if (tab == NULL)
        return (NULL);
    temp = tab;
    i = 0;
    while (i < nmemb * size)
    {
        temp[i] = 0;
        i++;
    }
    return (tab);
}

int main(void)
{
    char    *result;
    int i;

    i = 0;
    result = ft_calloc(10, sizeof(int));
    while (i < 40)
    {
        printf("%d | i = %d\n", result[i], i);
        i++;
    }
    i = 0;
    result = ft_calloc(10, SIZE_MAX);
    while (i < 20)
    {
        printf("%d | i = %d\n", result[i], i);
        i++;
    }
}
