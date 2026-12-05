#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char Arr[100];

    printf("Enter String : \n");
    //scanf("%[^'\n']s",Arr);   
    fgets(Arr, sizeof(Arr), stdin);                    

    printf("Entered string : %s\n ",Arr);


    return 0;
}
