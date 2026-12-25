import java.util.Scanner;

class program344 
{
    public static void main(String A[]) 
    {
        int iCnt = 0, iSize = 0;
        int ptr[] = null;
        Scanner scanner = null;

        scanner = new Scanner(System.in);

        System.out.println("Enter the no of elements");
        iSize = scanner.nextInt();

        // step1 aalocate
        ptr = new int[iSize];

        // step2 use

        System.out.println("Enter the elements : ");

        for (iCnt = 0; iCnt < ptr.length; iCnt++) 
        {
            ptr[iCnt] = scanner.nextInt();
        }

        System.out.println("Enter the elements : ");

        for (iCnt = 0; iCnt < ptr.length; iCnt++) 
        {
            System.out.println(ptr[iCnt]);
        }

        // step3 deallocate
        scanner = null;
        ptr = null;

        System.gc();
    }
}
