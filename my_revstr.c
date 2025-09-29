/*
** EPITECH PROJECT, 2025
** day06
** File description:
** day06
*/

#include <stdio.h>

int my_strlen8(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char *my_revstr(char *str)
{
    char temp;
    int nb = my_strlen8(str);
    int i = 0;

    nb--;
    while (nb > i) {
        temp = str[i];
        str[i] = str[nb];
        str[nb] = temp;
        i++;
        nb--;
    }
    return str;
}
