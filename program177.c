#include<stdio.h>
#include<stdio.h>
#include<stdbool.h>

int CheckPalindrome(int iNo)
{
    int iDigit = 0, iRev = 0;
    int iTemp = 0;

    iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10 ) + iDigit;
        iNo = iNo / 10;

    }
    if(iRev == iTemp)                                        //issue solved                   
    {
        return true;

    }
    else 
    {
         return false;
     }

}
int main()
{
    int ivalue = 0;
    bool bret = false;

    printf("Enter number : \n");
    scanf("%d",&ivalue);

    bret = CheckPalindrome(ivalue);

    if(bret == true)
    {
        printf("Number is Palindrome\n");
    }
    else
    {
        printf("Number is not Palindrome\n");
    }

    return 0;
}