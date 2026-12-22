#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include "find_matches.h"

void test_find_maches() {
    int a[5] = {1, 2, 3, 4, 5};
    int b[7] = {7, 2, 3, 5, 6, 8, 0};
    int c[] = {1, 4};
    Result res;

    find_matches(a, 5, b, 7, &res);
    assert(res.matches[0] == c[0]);
    assert(res.matches[1] == c[1]);
    assert(res.q == 2);

    free(res.matches);
}

int main() {
    test_find_maches();

    printf("All tests completed!");

    return 0;
}