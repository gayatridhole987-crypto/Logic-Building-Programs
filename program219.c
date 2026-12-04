/*
     iRow = 4
     iCol = 4

   A A A A
   B B B B
   C C C C 
   D D D D 

*/


#include<stdio.h>
#include<stdlib.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = '\0';

    for(i = 1,ch = 'A'; i <= iRow; i++,ch++)
    {
        for(j = 1; j <= iCol; j++)
        {
            printf("%c\t",ch);
        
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