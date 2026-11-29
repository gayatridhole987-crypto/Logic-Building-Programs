#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int icnt = 0;

    for(icnt = 1; icnt <= iNo; icnt++)
    {
        printf("*\t");
    }

    printf("\n");

}

int main()
{
    int ivalue = 0;

    printf("Enter the Frequancy : \n");
    scanf("%d",&ivalue);

    Pattern(ivalue);

    return 0;
}