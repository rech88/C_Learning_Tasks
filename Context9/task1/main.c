#include <stdio.h>
#include <stdlib.h>
#include "merge.h"

int main() {
    int n, m;
    FILE * in = fopen("input.txt", "rb");
    fread(&n, sizeof(int), 1, in);
    fread(&m, sizeof(int), 1, in);

    int *a = malloc(sizeof(int)*n);
    int *b = malloc(sizeof(int)*m);
    int *res = malloc(sizeof(int)*(m+n));
    
    fread(a, sizeof(int), n, in);
    fread(b, sizeof(int), m, in);
    fclose(in);

    merge(a, n, b, m, res);

    // for (int i = 0; i < m+n; i++) {
    //     printf("%d ", res[i]);
    // }

    FILE* out = fopen("output.txt", "wb");
    fwrite(res, sizeof(int), n+m, out);
    fclose(out);

    free(a);
    free(b);
    free(res);
}

