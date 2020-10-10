/*
** EPITECH PROJECT, 2020
** MY_STRLEN.C
** File description:
** return the length of the string
*/

int my_strlen(char const *str)
{
    int i = 0;
    while (str[i] != '\0') {
        i += 1;
    }
    return i;
}
