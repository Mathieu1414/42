#include <stdio.h>
#include <stdlib.h>

char    *ft_strjoin(char const *s1, char const *s2)
{
    char    *s3;
    int s1_len;
    int s2_len;
    int i;
    int j;
    int size;

    s1_len = 0;
    s2_len = 0;
    while (s1[s1_len] != '\0')
        s1_len++;
    while (s2[s2_len] != '\0')
        s2_len++;
    size = s1_len + s2_len + 1;
    s3 = malloc(size);
    if (s3 == NULL)
        return (NULL);
    i = 0;
    while (s1[i] != '\0')
    {
        s3[i] = s1[i];
        i++;
    }
    j = 0;
    while (s2[j] != '\0')
    {
        s3[j + i] = s2[j];
        j++;
    }
    s3[i + j] = '\0';
    return (s3);
}

int main(void)
{
    char    s1[] = "aze";
    char    s2[] = "rty";

    printf("%s\n", ft_strjoin(s1, s2));
}
