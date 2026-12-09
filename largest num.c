#include <stdio.h>

int main() {
    int a = 800, b = 600, c = 700;

    if (a > b && a > c) {
        printf("a  is the largest number");
    } 
    else if (b > a && b > c) {
        printf("b  is the largest number");
    } 
    else {
        printf("c  is the largest number");
    }
}