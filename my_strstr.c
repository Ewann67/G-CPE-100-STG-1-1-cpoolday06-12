/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

#include <stdio.h>
#include <stdlib.h>

int my_strlen15(char const *str)
{
    int i = 0;

    while (str[i] != '\0'){
        i++;
    }
    return (i);
}

char * my_strstr ( char *str , char const * to_find ){
    int i = 0;
    
    while (str[i] != '\0' || to_find[i] != '\0') {
        if((int)str[i] == (int)to_find[i]){
            i++;
        } else {
            if((int)str[i] > (int)to_find[i]){
                return ('1');
            } else {
                return ("-1");
            }
        }
    }
    return '0';
}

int main(void){
    char w1[20] = "ab";
    char w2[20] = "aba";
        
    printf("%d", my_strstr(w1,w2));
}
