#include <stdlib.h>

#include "partition.h"

int partition (int *a , int n , int pivot ) {
    int p_count = 0;
    int *res = malloc(sizeof(int) * n);
    int start = 0, end = n-1;

    for (int i = 0; i < n; i++) {
        if (a[i] < pivot) {
            res[start] = a[i];
            start++;
        } else if (a[i] > pivot) {
            res[end] = a[i];
            end--;
        } else {
            p_count++;
        }
    }

    int k = start+(p_count/2);

    while (start <= end) {
        res[start] = pivot;
        start++;
    }

    for (int i = 0; i < n; i++) {
        a[i] = res[i];
    }


    return k;
}
