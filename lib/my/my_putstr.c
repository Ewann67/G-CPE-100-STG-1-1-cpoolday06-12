/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

#include <stdio.h>
#include <unistd.h>

int my_putstr(char const *str)
{
    int i = 0;
    
    while (str[i] != '\0'){
        my_putchar(str[i]);
        i++;
    }
    return (0);
}
