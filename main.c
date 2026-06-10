#include <stdio.h>

int main()
{
    int arr[5];
    int sum=0;

    for (int i=0 ; i<5 ; i++)
    {
    printf ("enter a number : ");
    scanf ("%d",&arr[i]);
    }
    for (int i=0;i<5;i++)
    {
    sum+=arr[i];
    }
    printf("sum : %d",sum);
    return 0;
}