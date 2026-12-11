#include <stdlib.h>
#include <string.h>
#include "string_utilities.h"

void to_upper(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - ('a' - 'A');
        }
    }
}

char *to_lower_pure(const char *str) {
    if (str == NULL) {
        return NULL;
    }

    size_t len = strlen(str);
    char *copy = malloc(len + 1);
    if (copy == NULL) {
        return NULL;
    }

    for (size_t i = 0; i < len; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            copy[i] = str[i] + ('a' - 'A');
        } else {
            copy[i] = str[i];
        }
    }
    copy[len] = '\0';

    return copy;
}
