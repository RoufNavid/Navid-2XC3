#include <stdlib.h>
#include <string.h>
#include "string_utilities.h"

static int is_ws(char c) {
    return c == ' ' || c == '\t' || c == '\n';
}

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

void find_content(char *str, char **first, char **last) {
    if (str == NULL) {
        *first = NULL;
        *last = NULL;
        return;
    }

    char *p = str;
    while (*p != '\0' && is_ws(*p)) {
        p++;
    }

    if (*p == '\0') {
        *first = p;
        *last = p;
        return;
    }

    *first = p;
    char *end = str + strlen(str) - 1;
    while (end > *first && is_ws(*end)) {
        end--;
    }
    *last = end;
}

void trim(char *str) {
    char *first = NULL;
    char *last = NULL;
    find_content(str, &first, &last);

    if (first == NULL || last == NULL) {
        return;
    }

    if (*first == '\0') {
        str[0] = '\0';
        return;
    }

    size_t len = (size_t)(last - first + 1);
    for (size_t i = 0; i < len; i++) {
        str[i] = first[i];
    }
    str[len] = '\0';
}
