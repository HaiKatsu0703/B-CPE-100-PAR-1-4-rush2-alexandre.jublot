/*
** EPITECH PROJECT, 2020
** search.c
** File description:
** search functions for rush2
*/

#include "my.h"
#include "include/search.h"

int my_count_alpha(char *str)
{
    int nb_alpha = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'A' && str[i] <= 'Z') ||
        (str[i] >= 'a' && str[i] <= 'z')) {
            nb_alpha += 1;
        }
    }
    return nb_alpha;
}

int search_letter(char *str, char letter)
{
    int nb_letters = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == letter) {
            nb_letters += 1;
        }
    }
    return nb_letters;
}

float search_frequency(float nb_letter, float length)
{
    return (nb_letter / length) * 100;
}

