#include<stdio.h>
int main()
{
    int i,arr[5]={1,2,3,};

    printf("\n\t Enter 5 elements for array");

    for(i=0;i<5;i++)
    {
       scanf("%d",&arr[i]);
    }

    printf("\n-------------------------------------------------------------");

    printf("\n Data You Enterd ");

    for(i=0;i<5;i++)
    {
        printf("\n\t value in index %d is %d",i,arr[i]);
    }

    for(i=0;i<5;i++)
    {
        if(arr[i]%2==0)
        {
            printf("%d Elements is Even Number",arr[i]);
        }
    }

    return 0;
}