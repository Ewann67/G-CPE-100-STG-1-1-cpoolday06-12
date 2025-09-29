/*
** EPITECH PROJECT, 2025
** day06
** File description:
** day06
*/

#include <stdio.h>
#include <stdlib.h>

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char * my_strcpy(char *dest, char const *src)
{
    int nbr = my_strlen(src);
    int i = 0;

    while (i <= nbr) {
        dest[i] = src[i];
        i++;
    }
    return (dest);
}
