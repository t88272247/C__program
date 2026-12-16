#include <stdio.h>
int main() 
{
    int n, seen[10] = {0};
    printf("Enter number: ");
    scanf("%d", &n);

    while (n > 0) 
    {
        if (seen[n % 10]++) 
        {
            printf("Not Unique\n");
            return 0;
        }
        n /= 10;
    }

    printf("Unique\n");
    return 0;
}
