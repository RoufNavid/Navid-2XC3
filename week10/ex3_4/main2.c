#include <stdio.h>
#include <string.h>
#include "string_utilities.h"

int main(void) {
    char s1[] = "   hello friend  ";
    char *first = NULL;
    char *last = NULL;
    find_content(s1, &first, &last);
    printf("s1 bounds: %c...%c\n", *first, *last);

    trim(s1);
    printf("s1 trimmed: [%s]\n", s1);

    char s2[] = " \t\n  ";
    find_content(s2, &first, &last);
    printf("s2 all-ws points to null terminator: %s\n", (*first == '\0' && *last == '\0') ? "yes" : "no");

    trim(s2);
    printf("s2 trimmed: [%s]\n", s2);

    char s3[] = "\t\tMixed Case Line\t\n";
    trim(s3);
    printf("s3 trimmed: [%s]\n", s3);

    return 0;
}
