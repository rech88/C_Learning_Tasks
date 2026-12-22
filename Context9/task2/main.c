#include <stdio.h>
#include <stdlib.h>

#include "partition.h"

int main() {
    int n, p;
    FILE *f = fopen("input.txt", "rb");
    fread(&n, sizeof(int), 1, f);
    fread(&p, sizeof(int), 1, f);
    
    int *a = malloc(sizeof(int)*n);

    fread(a, sizeof(int), n, f);
    fclose(f);

    int k = partition(a, n, p);

    FILE *out = fopen("output.txt", "wb");
    fwrite(&k, sizeof(int), 1, out);
    fwrite(a, sizeof(int), n, out);

    free(a);
}