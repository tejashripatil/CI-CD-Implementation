#include "internal.h"

int add_numbers(int a, int b) {
    return a + b;
}

int is_in_range(int value, int min, int max) {
    if (value >= min && value <= max) {
        return 1;
    }
    return 0;
}