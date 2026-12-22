#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int c = 0;
    for (int i =1; i*i*i <= n; i++) {
        for (int j = i; j*j*i <= n; j++) {
            for (int k = j; k*j*i <= n; k++) {
                c+=1;
            }
        }
    }   
    printf("%d", c); 
}
