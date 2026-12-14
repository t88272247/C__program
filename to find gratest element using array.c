#include <stdio.h>

int main() {
    int arr[7] = {14, 15, 2, 18, 9, 25, 8};
    int max = arr[0]; 

    for (int i = 1; i < 7; i++) {
       
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    printf("Greatest element: %d\n", max);
    return 0;
}
