/*
      Input : 4
      Output : A B C D
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int iNo)
{
   int icnt = 0;
   char ch = '\0';

   for(icnt = 1, ch = 'A'; icnt <= iNo; icnt++, ch++)
   {
       printf("%c\t",ch);
   }
   printf("\n");
    
}

int main()
{
    int ivalue = 0;

    printf("Enter the value :");
    scanf("%d",&ivalue);

    Pattern(ivalue);


    return 0;
}

