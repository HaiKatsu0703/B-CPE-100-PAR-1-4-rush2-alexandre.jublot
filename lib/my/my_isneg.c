/*
** EPITECH PROJECT, 2020
** MY_ISNEG.C
** File description:
** check if a number is positive or negative
*/

void my_putchar(char c);

int my_isneg(int n)
{
    if (n < 0) {
        my_putchar('N');
    } else {
        my_putchar('P');
    }
    return 0;
}
