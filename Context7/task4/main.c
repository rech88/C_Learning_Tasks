#include <stdio.h>

#include "find_closest.h"

int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    
    int n;
    scanf("%d", &n);
    
    int nums[n];
    for (int i = 0; i<n; i++) {
        scanf("%d", &nums[i]);
    }
    
    int q;
    scanf("%d", &q);
    
    int x;
    for (int i = 0; i<q; i++) {
        scanf("%d", &x);
        Result res = {.cl = 0, .maxCl = 0}; 
        find_max_closest(nums, n, x, &res);
        printf("%d %d\n", res.maxCl, res.cl);
    }
}
