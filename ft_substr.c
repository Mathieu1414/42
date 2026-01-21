#include <stdlib.h>
#include <stdio.h>

char    *ft_substr(char const *s, unsigned int start, size_t len)
{
    char    *sub;
    size_t  i;
    size_t  s_len;

    s_len = 0;
    i = 0;
    while (s[s_len] != '\0')
        s_len++;
    if (start >= s_len)
    {
        sub = malloc(1);
        sub[i] = '\0';
        return (sub);
    }
    sub = malloc((len + 1) * sizeof(char));
    if (sub == NULL)
        return (NULL);
    while (i < len && s[start + i] != '\0')
    {
        sub[i] = s[start + i];
        i++;
    }
    sub[i] = '\0';
    return (sub);
}

int main(void)
{
    char    s1[] = "azerty";

    printf("%s\n", ft_substr(s1, 2, 3));
}
