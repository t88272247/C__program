#include <stdio.h>

int main()
{
    int n = 9632, res = 0;
    while (n != 0) {
        res++;
        n = n / 10;
    }
    printf("%d", res);
}
