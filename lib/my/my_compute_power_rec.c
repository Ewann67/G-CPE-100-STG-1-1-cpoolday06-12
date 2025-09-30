/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

int my_compute_power_rec(int nb, int p)
{
    int result = 1;

    if (p < 0){
        return (0);
    }
    if (p == 0){
        return (result);
    } else {
        result = nb * my_compute_power_rec(nb, p - 1);
    }
    return (result);
}
