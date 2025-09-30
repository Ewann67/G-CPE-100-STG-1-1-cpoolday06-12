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

    if (nb == 0){
        return NULL;
    }
    if (nb - 1 == 2){
        temp = str[i];
        str[i] = str[1];
        str[1] = temp;
    }
    while (nb - 1 > i) {
        temp = str[i];
        str[i] = str[nb - 1];
        str[nb - 1] = temp;
        i++;
        nb--;
    }
    return str;
}

int main(int ac, char* av)
{
    char w1[50] = "";
    printf(my_revstr(av[1]));
}
