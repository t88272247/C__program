#include <stdio.h>
int main() {
    int arr[6] = {11, 2, 3, 4, 5, 6};
    int even = 0, odd = 0;

    for (int i = 0; i < 6; i++) {
        if (arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }

    if (even == odd)
        printf("Balanced");
    else
        printf("Not Balanced");

    return 0;
}
