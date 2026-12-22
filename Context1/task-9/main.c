#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int c = 0;
    for (int i = 1; i * i * i <= n; i++)
    {
        for (int j = i; j * j <= n / i; j++)
        {
            if (j <= n / j / i) {
                c += n / j / i - j;
            }
        }
    }
    printf("%d", c);
}
