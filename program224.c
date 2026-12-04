/*
     iRow = 4
     iCol = 4

    # * * *
    $ # * *
    $ $ # *
    $ $ $ #

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    if(iRow != iCol)
    {
        printf("Invalid input\n");
        return;
    }

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if(i == j)                         // lower triangle
            {
                printf("#\t");
            }
            else if(i>j)
            {
                printf("$\t");
            }
            else
            {
                printf("*\t");
            }
        }
        printf("\n\n");
    }
}

int main()
{
    int ivalue1 = 0, ivalue2 = 0;

    printf("Enter Number of Rows : \n");
    scanf("%d",&ivalue1);

    printf("Enter Number of Columns : \n");
    scanf("%d",&ivalue2);

    Pattern(ivalue1, ivalue2);
    
    return 0;
}