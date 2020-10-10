/*
** EPITECH PROJECT, 2020
** MY_PUTSTR.C
** File description:
** Display all the char of the string
*/

void my_putchar(char c);

int my_putstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++)
        my_putchar(str[i]);
}
