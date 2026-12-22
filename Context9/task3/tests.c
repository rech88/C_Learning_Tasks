#include <stdio.h>
#include <assert.h>

#include "sum_mins.h"


void test_sum_mins() {
    int a1[5] = {5, 3, 1, 2, 4};
    int a2[3] = {5, 5, 5};

    assert(sum_mins(a1, 5) == (1*4 + 2*3 + 3*2 + 4*1));
    assert(sum_mins(a2, 3) == (5*2 + 5));
}

int main() {
    test_sum_mins();

    printf("All tests completed");

    return 0;
}
