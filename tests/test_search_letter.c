/*
** EPITECH PROJECT, 2020
** main.c
** File description:
** main of rush2
*/

#include <criterion/criterion.h>

float search_frequency(float nb_letter, float length);

Test(search_letter , reverse_a_string)
{
    cr_assert_eq(search_frequency(5, 20), 25.0);
}