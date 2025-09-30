/*
** EPITECH PROJECT, 2025
** day05
** File description:
** day05
*/

int my_compute_power_rec2(int nb, int p)
{
    int result = 1;

    if (p < 0){
        return (0);
    }
    if (p == 0){
        return (result);
    } else {
        result = nb * my_compute_power_rec2(nb, p - 1);
    }
    return (result);
}

int my_compute_square_root(int nb)
{
    int result = 0;

    if (nb == 1){
        return (1);
    }
    if (nb <= 0){
        return (0);
    }
    for (int i =1; result < nb; i++){
        result = my_compute_power_rec2(i, 2);
        if (result > nb){
            return (0);
            break;
        }
        if (result == nb){
            return (i);
        }
    }
    return (0);
}
