#include<stdio.h>
#include<stdlib.h>

int CountDigits(int iNo)
{
    int iDigit = 0;
    int iCount = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount++;
        iNo = iNo / 10;
    }

    return iCount;
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Eneter number : \n");
    scanf("%d",&ivalue);

    iRet = CountDigits(ivalue);

    printf("Number of digits : \n",iRet);

    return EXIT_SUCCESS;
}
