#include "max_in_arr.h"

int max(int a, int b) {
    if (a > b) {
        return a;
    }
    return b;
}

int max_position_in_arr(int* arr, int len, int value) {
    int el = -1;
    for (int j = 0; j < len; j++) {
        if (arr[j] == value) {
            el = max(el, j);
        }
    }
    return el;
}