#include <stdio.h>
#include "internal.h"

int main(void) {
    int sum = add_numbers(10, 20);
    int valid = is_in_range(sum, 0, 50);

    printf("Sum: %d, Valid: %d\n", sum, valid);
    return 0;
}