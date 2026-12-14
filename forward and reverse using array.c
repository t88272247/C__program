#include <stdio.h>
int main() {
    int arr[7] = {50,70,83,26,99,88,1000};
    printf("Forward: ");
    for (int i = 0; i < 7; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nReverse: ");
    for (int i = 6; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    return 0;
}