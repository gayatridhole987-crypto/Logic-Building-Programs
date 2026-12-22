#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    cout<<"Eneter no of elements : \n";
    cin>>iSize;


    //step 1 : allocate memory
    ptr = new int[iSize];

    //step 2. use memory
    
    cout<<"Eneter the elements : \n";
    
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }
    

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }
    

    //step 3: delete memory

    delete [] ptr;
    
    EXIT_SUCCESS;
}