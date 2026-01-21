#include <stdlib.h>
#include <stdio.h>
#include "libft.h"

int ft_count_word(char const *s, char c)
{
    int i;
    int j;
    int count;

    i = 0;
    count = 0;
    while (s[i] == c)
        i++;
    j = 1;
    while (s[i] != '\0')
    {
        if (s[i] == c && j != 0)
        {
            j = 0;
            count++;
        }
        if (s[i] != c) 
            j++;
        i++;
    }
    if (s[i - 1] != c)
        count ++;
    return (count);
}

void    ft_free_tab(char **tab, int i)
{
    while (i >= 0)
    {
        free(tab[i]);
        i--;
    }
    free(tab);
}

char    **ft_split(char const *s, char c)
{
    int n_word;
    char    **tab;
    int w_len;
    int i;
    int j;
    int k;

    n_word = ft_count_word(s, c);
    i = 0;
    j = 0;
    tab = malloc(sizeof(char *) * (n_word + 1));
    if (tab == NULL)
        return (NULL);
    while (i < n_word)
    {
        while (s[j] == c)
            j++;
        w_len = 0;
        while (s[j] != c && s[j] != '\0')
        {
            j++;
            w_len++;
        }
        tab[i] = malloc(w_len + 1);
        if (tab[i] == NULL)
        {
            ft_free_tab(tab, i);
            return (NULL);
        }
        k = 0;
        while (k < w_len)
        {
            tab[i][k] = s[j - w_len + k];
            k++;
        }
        tab[i][k] = '\0';
        i++;
    }
    tab[i] = NULL;
    return (tab);
}

int main(void)
{
    char    s1[] = "  az erty       aze rty    aze rty   ";
    /*char    s2[] = " azerty azerty azerty";
    char    s3[] = "azerty azerty azerty ";
    char    s4[] = "azerty   azerty   azerty";*/
    char    **tab;
    int i; 

    i = 0;
    tab = ft_split(s1, ' ');
    while (i < 6)
    {
        printf("%s\n", tab[i]);
        i++;
    }

    ft_free_tab(tab, i - 1);

    /*printf("%d\n", ft_count_word(s1, ' '));
    printf("%d\n", ft_count_word(s2, ' '));
    printf("%d\n", ft_count_word(s3, ' '));
    printf("%d\n", ft_count_word(s4, ' '));*/
}
