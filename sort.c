/*
** EPITECH PROJECT, 2020
** main.c
** File description:
** main of rush2
*/

#include "my.h"
#include <stdlib.h>
#include "structs.h"
#include "sort.h"
#include "my_macro_abs.h"

float my_abs(float value)
{
    if (value < 0)
        return (-1) * value;
    else
        return value;
}

char *determine_language(char *letters_array, float *frequencies, char *lang)
{
    float differences[4];
    struct lang_differences diffs_struct;

    diffs(letters_array, frequencies, differences);
    diffs_struct.french = differences[0];
    diffs_struct.spanish = differences[1];
    diffs_struct.german = differences[2];
    diffs_struct.english = differences[3];
    my_sort_int_array(differences, 4);
    lang = get_str_language(diffs_struct, differences[0]);
    return lang;
}

void diffs(char *lt_array, float *freq, float *diffs)
{
    float spanish_avg = 0;
    float english_avg = 0;
    float french_avg = 0;
    float german_avg = 0;

    for (int i = 0; lt_array[i] != '\0'; i++) {
        char letter = lt_array[i];
        if (letter >= 'A' && letter <= 'Z')
            letter += 32;
        french_avg += my_abs(french[letter - 'a'] - freq[i]);
        spanish_avg += my_abs(spanish[letter - 'a'] - freq[i]);
        german_avg += my_abs(german[letter - 'a'] - freq[i]);
        english_avg += my_abs(english[letter - 'a'] - freq[i]);
    }
    diffs[0] = french_avg;
    diffs[1] = spanish_avg;
    diffs[2] = german_avg;
    diffs[3] = english_avg;
}

char *get_str_language(struct lang_differences diff_struct, float minor_diff)
{
    if (minor_diff == diff_struct.french)
        return "French";
    if (minor_diff == diff_struct.spanish)
        return "Spanish";
    if (minor_diff == diff_struct.german) {
        return "German";
    } else {
        return "English";
    }
}