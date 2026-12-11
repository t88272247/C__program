#include <stdio.h>
#include<math.h>
int main()
{
   float r,pi=3.14,area=0;
   printf("radius=");
   scanf("%f",&r);
   area=pi*pow(r,2);
   printf("Area of circle=%f",area);
}