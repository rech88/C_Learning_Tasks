#include <math.h>
#include "find_closest.h"

void find_max_closest(int* arr, int len, int x, Result* res) {
    int maxCl;
    int cl = abs(x-arr[0]); //приближение
    
    for (int i = 0; i<len; i++) {
        if (abs(x-arr[i]) <= cl) {
            cl = abs(x-arr[i]);
            maxCl = i;
        }
    }
    res->maxCl = maxCl;
    res->cl = cl; 
}