#include <stdio.h>

void to_rb_int(const char * filename, const int * val, int n) {
    FILE* f = fopen(filename, "wb");
    fwrite(val, sizeof(int), n, f);
    fclose(f);
}

int main() {
    int val[] = {5, 4, -4, -3, 1, 1, 10, -7, 0, 7, 8};
    to_rb_int("input.txt", val, 11);   
}