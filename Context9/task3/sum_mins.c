#include <stdlib.h>

#include "sum_mins.h"

int cmp_int(const void * a, const void * b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x > y) - (x < y);
}

long long sum_mins(int * a, int len) {
    qsort(a, len, sizeof(int), cmp_int);

    long long sum = 0;
    for (int i = 0; i < len; i++) {
        sum += (long long)a[i] * (len-i-1);
    }

    return sum;
}
