#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void OTP() {
    char ph_no[15];
    char user_pass[50];
    int generated_OTP, user_OTP;

    printf("Enter phone number to reset your password: ");
    scanf("%14s", ph_no);

   
    generated_OTP = 1000 + rand() % 9000;

    printf("OTP has been sent to the phone number.\n");
    printf("Generated OTP: %d\n", generated_OTP);

    printf("Enter OTP: ");
    scanf("%d", &user_OTP);

    if (user_OTP == generated_OTP) {
        printf("Enter new password: ");
        scanf("%49s", user_pass);
        printf("Password reset successfully!\n");
        return;
    } else {
        printf("Wrong OTP\n\n");
        OTP(); 
    }
}

int main() {
    
    srand(time(0)); 
    
    OTP();
    return 0;
}