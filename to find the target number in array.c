#include <stdio.h>

int main() {
    int arr[] = {7, 3, 5, 1, 8, 3, 5};
    int n = 7;
    int target = 5;
    int found = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = 1;
            break;
        }
    }

    if (found) {
        printf("yes\n");
    } else {
        printf("no\n");
    }

    return 0;
}