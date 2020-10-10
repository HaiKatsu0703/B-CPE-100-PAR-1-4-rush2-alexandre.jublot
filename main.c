/*
** EPITECH PROJECT, 2020
** main.c
** File description:
** main of rush2
*/

#include <stdio.h>
#include <unistd.h>

#include "my.h"
#include <stdlib.h>
#include "search.h"
#include "display.h"
#include "sort.h"

void rush(int ac, char **av)
{
    char letters_array[ac - 1];
    int nb_letters[ac - 2];
    float frequency_letters[ac - 2];
    int nb_alpha = my_count_alpha(av[1]);
    char lang[8];
    int i;

    for (i = 2; i < ac; i++) {
        letters_array[i - 2] = av[i][0];
        nb_letters[i - 2] = search_letter(av[1], av[i][0]);
        frequency_letters[i -2] = search_frequency(nb_letters[i - 2], nb_alpha);
    }
    letters_array[i - 2] = '\0';
    my_strcpy(lang, determine_language(letters_array, frequency_letters, lang));
    display(letters_array, nb_letters, frequency_letters, language);
}

int main(int ac, char **av)
{
    if (ac > 2) {
        rush(ac, av);
        return 0;
    } else {
        write(2, "Not enough parameters\n", 23);
        return 84;
    }
}