#include <stdio.h>
#include <assert.h>
#include "partition.h"

void test_partition () {
    int a[6] = {20, -1, 7, 10, 6, 7};
    assert(partition(a, 6, 7) == 3);
    assert(a[0] < 7);
    assert(a[1] < 7);
    assert(a[2] == 7);
    assert(a[3] == 7);
    assert(a[4] > 7);
    assert(a[5] > 7);
}

int main() {
    test_partition();

    printf("All tests completed!");
    
    return 0;
}