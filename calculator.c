#include <stdio.h>

int main() {
    int n1, n2, choice, res;

   
    printf("Enter 2 numbers: ");
    scanf("%d %d", &n1, &n2);

   
    printf("Press 1 for addition, 2 for subtraction: ");
    scanf("%d", &choice);

   
    if (choice == 1) {
        res = n1 + n2;
        printf("Result = %d\n", res);
    } 
    else if (choice == 2) {
        res = n1 - n2;
        printf("Result = %d\n", res);
    } 
    else {
        printf("Invalid choice\n");
    }

  
}