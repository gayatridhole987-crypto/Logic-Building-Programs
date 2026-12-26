#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public:
        Number(int iSize)
        {
            cout<<"Inside Constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }

        ~Number()
        {
            cout<<"Inside Destructor\n";
            delete []this->Arr;
        }

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

         void Display()
        {
            int iCnt = 0;

            cout<<"Elements of the array are the elements : \n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }

};

int main()
{
    int iSize = 0;
    cout<<"Enter number of elements : \n";
    cin>>iSize;


    //step 1 : Allocate Memory
    Number * number1 = new Number(iSize);

    //Issue due to public

    //Step 2 : Use the memory 
    number1->Accept();
    number1->Display();

    //step 3 : Deallocate the memory

    delete number1;


    EXIT_SUCCESS;
}