#include<stdio.h>
#include <string.h>
void main()
{
    char default_passward[50]="asd123",user_passward[50],count=3;
    while(1){
        printf("enter your passward:");
        scanf("%s",&user_passward);
        printf("%s %s",user_passward,default_passward);
        if(strcmp(default_passward,user_passward)==0){
            printf("welcom\n");
            return;
        }
        else{
            count--;
            if (count==0){
                printf("failed");
                return;
            }
            printf("try again \n you have % d more\n",count);
        }
    }
}



































































































