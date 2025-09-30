/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <stdlib.h>

int my_strlen14(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char *ntmmouli(char *str, char const *to_find, int z, int a)
{
    int i;

    i++;
    if (my_strlen14(to_find) == 1){
        str = &str[a];
        return str;
    }
    while (str[i] == to_find[z]){
        z++;
        if (to_find[z] == '\0'){
            str = &str[a];
            return str;
        }
    }
    return NULL;
}

char * my_strstr(char *str, char const *to_find)
{
    int z = 1;
    int a = 0;

    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] == to_find[0]){
            a = i;
            i++;
            str = ntmmouli(str, to_find, z, a);
            return str;
        }
    }
    return NULL;
}
