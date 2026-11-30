/*
      Input : 4
      Output : -4 -3 -2 -1 0 1 2 3 4 
*/

#include<stdio.h>
#include<stdlib.h>


void Pattern(int iNo)
{
    int icnt = 0;

    for(icnt = -iNo; icnt <= 0; icnt++)                   // O(N)
    {
        printf("%d\t",icnt);
        
    }
    for(icnt = 1; icnt <= iNo; icnt++)                    // O(N)
    {
        printf("%d\t",icnt);
    }
    printf("\n");
}

//Time Complexity : O(2N)

int main()
{
    int ivalue = 0;

    printf("Enter the value :");
    scanf("%d",&ivalue);

    Pattern(ivalue);


    return 0;
}
