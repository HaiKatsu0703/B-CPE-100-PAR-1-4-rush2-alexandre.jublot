/*
** EPITECH PROJECT, 2020
** main.c
** File description:
** main of rush2
*/

#include <criterion/criterion.h>

float search_letter(char *str, char letter);

Test(search_letter , reverse_a_string)
{
    char test[] = "Hello";
    float retour = search_letter(test, 'l');
    cr_assert_eq(search_letter(test, 'l'), 2.0);
}