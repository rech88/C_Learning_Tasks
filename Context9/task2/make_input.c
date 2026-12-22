#include <stdio.h>

void hex_to_bin_file(const char *filename, const char *hex_str) {
    FILE *f = fopen(filename, "wb");

    unsigned int byte_val = 0;
    int offset = 0;
    const char *ptr = hex_str;

    while (sscanf(ptr, "%x%n", &byte_val, &offset) == 1) {
        unsigned char byte = byte_val;
        fwrite(&byte, sizeof(unsigned char), 1, f);
        ptr += offset;
    }

    fclose(f);
}

int main(void) {
    const char *data = "09 00 00 00 04 00 00 00 06 00 00 00 F8 FF FF FF 09 00 00 00 F8 FF FF FF FA FF FF FF 05 00 00 00 02 00 00 00 09 00 00 00 FF FF FF FF";
    
    hex_to_bin_file("input.txt", data);
    
    return 0;
}
