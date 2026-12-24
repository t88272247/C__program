
#include <stdio.h>

void main()
{
    
FILE *ptr;
  ptr=fopen("D:\\sample.java","w");
  if(ptr==NULL)
  { 
      (" file not create");
      return;
}
printf ("file create");
}