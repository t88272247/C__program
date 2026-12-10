#include <stdio.h>
int main()
{
    int n1 = 28, sum = 0;
    for (int i = 1; i < n1; i++) {
    if (n1 % i == 0) {
        sum = sum + i;
    }
}
if (sum == n1) {
    printf("%d is perfect number", n1);
} else {
    printf("%d is not perfect number", n1);
}

}