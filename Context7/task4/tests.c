#include <stdio.h>
#include <assert.h>
#include "find_closest.h"

void test_find_closest() {
    int a[8] = {1, 1, 3, 4, 6, 7, 8, 10};
    Result res = {.cl = 0, .maxCl = 0};

    find_max_closest(a, 8, 2, &res);
    assert(res.cl == 1);
    assert(res.maxCl == 2);
    
    find_max_closest(a, 8, 1, &res);
    assert(res.cl == 0);
    assert(res.maxCl == 1);
    
    find_max_closest(a, 8, 20, &res);
    assert(res.cl == 10);
    assert(res.maxCl == 7);
}

int main() {
    test_find_closest();

    printf("All tests completed!");

    return 0;
}
