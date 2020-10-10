/*
** EPITECH PROJECT, 2020
** display.c
** File description:
** display functions for rush2
*/

#include "my.h"
#include "include/display.h"

void display(char *letters, int *nb_letters, float *frequencies, char *language)
{
    for (int i = 0; letters[i] != '\0'; i++) {
        display_nb_letter(letters[i], nb_letters[i]);
        display_frequency(frequencies[i]);
        my_putchar('\n');
    }
    my_putchar('=');
    my_putchar('>');
    my_putchar(' ');
    my_putstr(language);
}

void display_nb_letter(char letter, int nb_letter)
{
    my_putchar(letter);
    my_putchar(':');
    my_put_nbr(nb_letter);
    my_putchar(' ');
}

void display_frequency(float frequency)
{
    int unit = frequency / 1;
    float decimal = frequency - unit;
    decimal *= 100;
    int decimal_int = decimal / 1;

    my_putchar('(');
    my_put_nbr(unit);
    my_putchar('.');
    if (decimal_int < 10)
        my_putchar('0');
    my_put_nbr(decimal_int);
    my_putchar('%');
    my_putchar(')');
}