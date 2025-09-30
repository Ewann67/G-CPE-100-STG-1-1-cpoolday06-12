/*
** EPITECH PROJECT, 2025
** day03
** File description:
** day03
*/

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}
