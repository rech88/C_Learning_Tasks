#include <stdio.h>
#include <stdlib.h>

#include "sum_mins.h"

int main() {
    int n;
    scanf("%d", &n);

    int* a = malloc(sizeof(int)*n);
    for (int i = 0; i < n; i++) {
        scanf(" %d", &a[i]);
    }
    
    long long res = sum_mins(a, n);
    printf("%lld", res);
    
    free(a);
    return 0;
}