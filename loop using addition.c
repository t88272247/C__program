#include<stdio.h>
int main()
{
    int a,b, res=0;

    printf("enter 2 num");
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++){
    res=res+i;
    }
    printf("%d", res);
}
