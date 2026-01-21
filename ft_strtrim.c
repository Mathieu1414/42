#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

char    *ft_strtrim(char const *s1, char const *set)
{
    char    *result;
    size_t  start;
    size_t  end;
    size_t  i;
    size_t  s_len;

    start = 0;
    s_len = ft_strlen((char *)s1);
    while (s1[start] != '\0' && ft_strchr(set, s1[start]) != 0)
        start++;
    end = s_len;
    while (end > start && ft_strchr(set, s1[end - 1]) != 0)
        end--;
    result = malloc(end - start + 1);
    if (result == NULL)
        return (NULL);
    i = 0;
    while (start < end)
    {
        result[i] = s1[start];
        i++;
        start++;
    }
    result[i] = '\0';
    return (result);
}

/*int main(void)
{
    char    s1[] = "azerty";

    printf("%s\n", ft_strtrim(s1, "tya"));
}*/
