#include <stdio.h>

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char    *temp1;
    const unsigned char    *temp2;
    size_t  i;

    temp1 = s1;
    temp2 = s2;
    i = 0;
    if (n == 0)
        return (0);
    while (i < n)
    {
        if (temp1[i] != temp2[i])
            return (temp1[i] - temp2[i]);
        i++;
    }
    return (0);
}

int main(void)
{
    char    s1[] = "azerty";
    char    s2[] = "azerti";
    char    s3[] = "qwerty";

    printf("%d\n", ft_memcmp(s1, s1, 6)); // 0
    printf("%d\n", ft_memcmp(s1, s2, 5)); // 0
    printf("%d\n", ft_memcmp(s1, s3, 6)); // -
    printf("%d\n", ft_memcmp(s1, s1, 0)); // 0
    printf("%d\n", ft_memcmp(s3, s1, 6)); // +
}

