#include <stdio.h>
#include<math.h>
int main()
{
   float num=0,ans=0;
   int power=0;
   printf("num= ");
   scanf("%f",&num);
   printf("power of num=");
   scanf("%d",&power);
   ans=pow(num,power);
   printf("answer=%f",ans);
}