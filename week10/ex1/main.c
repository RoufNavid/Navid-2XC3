#include <stdio.h>
#include "string_utilities.h"
#define INPUT_SIZE 1024

int main(void) {
    char input[INPUT_SIZE + 1];
    while (fgets(input, INPUT_SIZE, stdin)) {
        to_upper(input);
        printf("%s", input);
    }
    return 0;
}
