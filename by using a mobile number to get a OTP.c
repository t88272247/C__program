#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {

    const int EXPIRY_SECONDS = 1800;
    char mobile[15];
    int user_otp;

    
    printf("Enter your mobile number: ");
    scanf("%14s", mobile);

    
    int OTP = 100000 + rand() % 9000;

    
    time_t generated_time = time(0);

   
    printf("\n--------------------------------------------------\n");
    printf("SMS Sent to: %s\n", mobile);
    printf("Message: Your verification OTP is %d. It is valid for 30 minutes. Do not share this code with anyone.\n", OTP);
    printf("--------------------------------------------------\n\n");

    
    printf("Enter the OTP sent to %s: ", mobile);
    scanf("%d", &user_otp);

   
    time_t entered_time = time(0);
    double elapsed_time = difftime(entered_time, generated_time);

    
    if (elapsed_time > EXPIRY_SECONDS) {
        printf("\nOTP Expired! (%.0f seconds passed; limit is 30 minutes)\n", elapsed_time);
    } else if (user_otp == OTP) {
        printf("\nSuccess! Mobile number %s verified in %.0f seconds.\n", mobile, elapsed_time);
    } else {
        printf("\nInvalid OTP! Verification failed.\n");
    }

    return 0;
}
