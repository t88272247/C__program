
#include <stdio.h>
#include <string.h>
struct student
{
      char name[100];
      int age;
      float mark;
  };
  void main(){
      struct student s1;
      strcpy(s1.name,"jay");
      s1.age=100;
      printf("%s",s1.name);
  }