#include<stdio.h>
#include<stdio.h>

int Reverse(int iNo)
{
    int iDigit = 0;
    int iRev = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10 ) + iDigit;
        iNo = iNo / 10;

    }
    return iRev;

}
int main()
{
    int ivalue = 0, iret = 0;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    iret = Reverse(ivalue);

    printf("Rverse number is %d\n",iret);

    return 0;
}