#include <stdio.h>
int main() 
{
     int reg[50], n, search, i, choice;
     printf("How many to register? ");
     scanf("%d", &n);
     printf("Enter register numbers:\n");
     for (i = 0; i < n; i++) 
    {
        scanf("%d", &reg[i]);
    }

     start: 
     printf("\nEnter roll number to search: ");
     scanf("%d", &search);
     for (i = 0; i < n; i++) 
   {
        if (reg[i] == search) 
        {
            printf("Already registered!\n");
            goto menu; 
            
        }
    }
     printf("Not registered!\n");
     menu:
     printf("\nPress 1 to continue, Press 2 to exit: ");
     scanf("%d", &choice);
     if (choice == 1) 
   {
        goto start; 
        
    }
     return 0;
}
