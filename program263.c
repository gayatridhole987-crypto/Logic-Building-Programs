#include<stdio.h>
#include<stdlib.h>

void CountFrequancyX(char *str)
{
    int iCountSmall = 0, iCountCapital = 0, iCountDigit = 0, iCountSpecial = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' || *str <= 'z')
        {
            iCountSmall++;
        }
        else if(*str >= 'A' || *str <= 'Z') 
        {
            iCountCapital++;
        }
        else if(*str >= '0' || *str <= '9')                                         
        {
            iCountDigit++;
        }
        else
        {
            iCountSpecial++;
        }
        str++;

    }
    printf("Number of small letters : %d\n",iCountSmall);
    printf("Number of Capital letters : %d\n",iCountCapital);
    printf("Number of digit letters : %d\n",iCountDigit);
    printf("Number of Sysmbol letters : %d\n",iCountSpecial);

}
int main()
{
    char Arr[100] = {'\0'};

    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    CountFrequancyX(Arr);

    printf("frequancy of special letters : %d\n");
    

    return 0;
}