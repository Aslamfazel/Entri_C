/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void secondlarge(int a[],int n)
{
  int large=a[0],i=0,secondlarge=a[0],k;
    for(int i=1;i<n;i++)
    {
        if(large<a[i])
        {
         large=a[i];
         k=i;
        }
    }
    for(int i=1;i<n;i++)
    {
        if(k==i)
        {
            i++;
        }
        else if(secondlarge<a[i])
        {
         secondlarge=a[i];
        }
    }
    printf("second largest = %d\n",secondlarge);
}

int main()
{
    int  n;
    printf("Enter the size of array :");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of array :");
    for (int i = 0; i < n; i++)
    {
    scanf("%d", &arr[i]);
    }
    secondlarge(arr,n);
}
