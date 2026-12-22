#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Eneter no of elements";
    cin>>iSize;


    //step 1 : allocate memory
    ptr = new int[iSize];

    //step 2 : use memory

    //step 3: delete memory

    delete [] ptr;
    
    EXIT_SUCCESS;
}