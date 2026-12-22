#include <stdlib.h>

#include "find_matches.h"

int cmp_int(const void* a, const void* b) {
    int x = *(int*)a;
    int y = *(int*)b;
    return (x > y) - (x < y);
}

void find_matches(int* a, int len_a, int* b, int len_b, Result* res) {

    res->q = 0;
    res->matches = malloc(sizeof(int)*len_a);

    qsort(a, len_a, sizeof(int), cmp_int);
    qsort(b, len_b, sizeof(int), cmp_int);

    int j = 0;
    for (int i = 0; i < len_a; i++) {
        if (i == 0 || a[i] != a[i - 1]) {
            while (j < len_b && a[i] > b[j]) {
                j++;
            }
            if (j == len_b || a[i] != b[j]) {
                res->matches[res->q] = a[i];
                res->q += 1;
            }
        }
    }
}
