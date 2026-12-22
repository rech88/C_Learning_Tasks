#include <stdio.h>
#include <assert.h>

#include "max_in_arr.h"

void test_max_in_arr() {
    int a[] = {3, -1, -1, 3, 5};
    assert(max_position_in_arr(a, 5, 3) == 3);
    assert(max_position_in_arr(a, 5, -1) == 2);
}

void test_invalid_max_in_arr() {
    int a[] = {3, -1, -1, 3, 5};
    assert(max_position_in_arr(a, 5, 2) == -1);
}

int main() {
    test_max_in_arr();
    test_invalid_max_in_arr();

    printf("All tests completed!");

    return 0;
}