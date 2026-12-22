#include <stdio.h>

#include "max_in_arr.h"

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n;
    scanf("%d", &n);

    int elems[n];
    for (int i = 0; i<n; i++){
        scanf("%d", &elems[i]);
    }
    
    int q;
    scanf("%d", &q);

    int x, a = 0;
    for (int i = 0; i<q; i++){
        scanf("%d", &x);
        a = max_position_in_arr(elems, n, x+a);
        printf("%d\n", a);    
    }
}
