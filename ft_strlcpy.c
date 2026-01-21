
#include <stdio.h>

size_t  ft_strlcpy(char *dst, const char *src, size_t size)
{
    size_t  s_len;
    size_t  i;

    s_len = 0;
    i = 0;
    while (src[s_len] != '\0')
        s_len++;
    if (size == 0)
        return (s_len);
    while (i < size - 1 && src[i] != '\0')
    {
        dst[i] = src[i];
        i++;
    }
    dst[i] = '\0';
    return (s_len);
}

int main(void)
{
    char    dst[10];
    size_t  result;

    result = ft_strlcpy(dst, "azerty", 7);
    printf("dst = %s\nresult = %zu\n", dst, result);
}
