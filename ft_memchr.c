#include <stdio.h>

void    *ft_memchr(const void *str, int c, size_t n)
{
    const char    *temp;
    size_t  i;

    temp = str;
    i = 0;
    while (i < n)
    {
        if (temp[i] == c)
            return ((void *)&temp[i]);
        i++;
    }
    return (0);
}

int main(void)
{
    char    s1[] = "azerty";
    char    *result;

    result = ft_memchr(s1, 'r', 6);
    printf("%s\n", result);
}
