/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <stdlib.h>

int my_strlen2(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char * my_strncpy(char *dest, char const *src, int n)
{
    int nbr = my_strlen2(src);
    int i = 0;

    while (i < n) {
        dest[i] = src[i];
        i++;
    }
    return (dest);
}
