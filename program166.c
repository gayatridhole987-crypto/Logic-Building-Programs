#include<stdio.h>
#include<stdlib.h>


int SumDigits(int iNo)
{
    int iDigit = 0;
    int isum = 0;

    if (iNo < 0)
    {
        iNo = - iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        isum = isum + iDigit;

        iNo = iNo/10;
    }

    return isum;

}
int main()
{
    int ivalue = 0;
    int iret = 0;

    printf("Enter number :\n");
    scanf("%d",&ivalue);

    iret = SumDigits(ivalue);

    printf("Sumation of Digits :\n",iret);

    return EXIT_SUCCESS;

}
