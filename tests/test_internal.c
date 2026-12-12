#include <assert.h>
#include <stdio.h>
#include "internal.h"

void test_add_numbers(void) {
    assert(add_numbers(2, 3) == 5);
    assert(add_numbers(-5, 5) == 0);
}

void test_is_in_range(void) {
    assert(is_in_range(25, 0, 50) == 1);
    assert(is_in_range(60, 0, 50) == 0);
}

int main(void) {
    test_add_numbers();
    test_is_in_range();

    printf("All unit tests passed!\n");
    return 0;
}
