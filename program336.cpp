#include<iostream>
using namespace std;

float Average(int Arr[], int iLength)
{
    int iCnt = 0;

    int iSum = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        iSum = iSum + Arr[iCnt];
   }
   return (float)(iSum / (float)iLength);
}

int Summation(int Arr[], int iLength)
{
    int iCnt = 0;

    int iSum = 0;

   for(iCnt = 0; iCnt < iLength; iCnt++)
   {
        iSum = iSum + Arr[iCnt];
   }
   return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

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

    iRet = Summation(ptr, iSize);
    cout<<"Addition is :"<<iRet<<endl;

    fRet = Average(ptr, iSize);
    cout<<"Averege is : "<<fRet<<endl;

    //step 3: delete memory

    delete [] ptr;
    
    EXIT_SUCCESS;
}