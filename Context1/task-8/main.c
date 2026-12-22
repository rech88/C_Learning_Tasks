#include <stdio.h>

int main()
{
    int h, m, s, k;
    scanf("%d %d %d %d", &h, &m, &s, &k);

    s += k % 60;
    m += (k / 60) % 60;
    h += (k / 3600) % 24;

    printf("%d %d %d", h, m, s);
}
