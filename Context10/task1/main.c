#include <stdio.h>
#include <stdlib.h>

#include "find_matches.h"

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int len_a, len_b;
    scanf("%d", &len_a);
    int a[len_a];
    for (int i = 0; i < len_a; i++) {
        scanf("%d", &a[i]);
    }
    scanf("%d", &len_b);
    int b[len_b];
    for (int i = 0; i < len_b; i++) {
        scanf("%d", &b[i]);
    }

    Result res;
    find_matches(a, len_a, b, len_b, &res);
    printf("%d\n", res.q);
    for (int i = 0; i < res.q; i++) {
        printf("%d ", res.matches[i]);
    }

    free(res.matches);
    return 0;
}
