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
char test[] = "Ah bah ca Alors";
int retour = search_letter(test, 'A');
printf("retour : %d \n", retour);
cr_assert_eq(retour, 2);
}

