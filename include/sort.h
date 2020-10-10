//
// Created by ajublot on 10/10/20.
//

#ifndef RUSH_2_SORT_H
#define RUSH_2_SORT_H

struct lang_differences {
    float french;
    float english;
    float german;
    float spanish;
};

char *determine_language(char *letters_array, float *freqs, char *language);
void diffs(char *lt_array, float *freq, float *diffs);
char *get_str_language(struct languages_differences diff_struct, float diffs);
float my_abs(float value);

#endif //RUSH_2_SORT_H
