/*
      Input : 4
      Output : 1 a 2 b 3 c 4 d
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int iNo)
{
   int icnt = 0;
   char ch = '\0';

   for(icnt = 1, ch = 'a'; icnt <= iNo; icnt++, ch++)
   {
       printf("%d\t%c\t",icnt,ch);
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
