#include <stdio.h>
#include "libft.h"

size_t  ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  s_len;
    size_t  d_len;
    size_t  i;

    s_len = 0;
    d_len = 0;
    i = 0;
    while (src[s_len] != '\0')
        s_len++;
    while (dst[d_len] != '\0' && d_len < size)
        d_len++;
    if (size == 0)
        return (d_len + s_len);
    while ((d_len + i) < size - 1 && src[i] != '\0')
    {
        dst[d_len + i] = src[i];
        i++;
    }
    dst[d_len + i] = '\0';
    return (d_len + s_len);
}

/*int main(void)
{
    char    s1[13] = "azerty";
    char    s2[] = "qwerty";
    size_t  result;

    result = ft_strlcat(s1, s2, 13);
    printf("dest = %s\nresult = %zu\n", s1, result);
}*/
