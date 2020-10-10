/*
** EPITECH PROJECT, 2020
** MY_SWAP.C
** File description:
** swap the two parameters providen
*/

void my_swap(int *a, int *b)
{
    int c = *a;
    *a = *b;
    *b = c;
}
