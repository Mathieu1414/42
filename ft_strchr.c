#include <stdio.h>

char    *ft_strchr(const char *str, int c)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if (str[i] == c)
            return ((char *)&str[i]);
        i++;
    }
    if (c == '\0')
        return ((char *)&str[i]);
    return (0);
}

/*int main(void)
{
    char    s1[] = "azerty";

    printf("%s\n", ft_strchr(s1, 'm'));
}*/
