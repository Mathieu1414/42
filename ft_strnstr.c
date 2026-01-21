#include <stdio.h>

char    *ft_strnstr(const char *haystack, const char *needle, size_t n)
{
    size_t  i;
    size_t  j;

    i = 0;
    while (i < n && haystack[i] != '\0')
    {
        j = 0;
        while (haystack[i + j] == needle[j] && needle[j] != '\0' && i + j < n)
            j++;
        if (needle[j] == '\0')
            return ((char *)&haystack[i]);
        i++;
    }
    return (0);
}

int main(void)
{
    char    s1[] = "azerty";
    char    s2[] = "";

    printf("%s\n", ft_strnstr(s1, s2, 6));
}
