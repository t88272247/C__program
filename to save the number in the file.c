
#include <stdio.h>

void main()
{
    
FILE *ptr;
  ptr=fopen("c:\\sample.txt","w");
  int num=999999;
  fprintf(ptr,"%d",num);
  fclose(ptr);
}