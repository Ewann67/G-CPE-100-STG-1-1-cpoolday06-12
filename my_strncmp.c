/*
** EPITECH PROJECT, 2025
** day06
** File description:
** day06
*/

#include <stdio.h>

int my_strncmp(char const *s1, char const *s2, int n)
{
    int i = 0;
    int cmpt = 0;
    int result = 0;

    while (i < n){
        if (s1[i] == s2[i]){
            cmpt++;
        } else {
            result = result + ((int)s1[i] - (int)s2[i]);
        }
        i++;
    }
    if (cmpt == n){
        return 0;
    } else {
        return result;
    }
}
