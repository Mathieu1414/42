#include <stdio.h>

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  i;

    i = 0;
    if (n == 0)
        return (0);
    while (i < (n - 1) && s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
            return ((unsigned char)s1[i] - (unsigned char)s2[i]);
        i++;
    }
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

int main(void)
{
    char    s1[] = "azerty";
    char    s2[] = "qwerty";
    char    s3[] = "azerti";

    printf("%d\n", ft_strncmp(s1, s3, 5)); // 0
    printf("%d\n", ft_strncmp(s1, s3, 6)); // +
    printf("%d\n", ft_strncmp(s1, s2, 6)); // -
    printf("%d\n", ft_strncmp(s2, s1, 0)); // 0
}
