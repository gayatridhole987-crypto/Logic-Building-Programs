#include<stdio.h>
#include<stdio.h>


float AverageDigits(int iNo)
{
    int isum =0;
    int icount = 0;
    int idigit = 0;
    float fAvg = 0.0f;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        idigit = iNo % 10;

        isum = isum + idigit;
        icount++;

        iNo = iNo / 10;

    }

    fAvg = (float)isum / (float)icount;                    

    return fAvg;
}


int main()
{
    float fvalue = 0.0f;
    float fret = 0.0f;

    printf("Enter number : \n");
    scanf("%d",&fvalue);

    fret = AverageDigits(fvalue);

    printf("Average of digits %.2f\n",fret);

    return 0;


}
