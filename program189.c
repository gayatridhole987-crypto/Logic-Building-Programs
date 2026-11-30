/*
      Input : 4
      Output : -4 -3 -2 -1 0
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int iNo)
{
    int icnt = 0;

    for(icnt = -iNo; icnt <= 0; icnt++)
    {
        printf("%d\t",icnt);
        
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
