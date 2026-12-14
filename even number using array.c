#include <stdio.h>

int main() {
    int arr[7] = {14, 15, 2, 18, 9, 25, 8};

    printf("Even numbers: ");
    for (int i = 0; i < 7; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
        }
    }

}
