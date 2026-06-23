#include<stdio.h>
int factorial(int v);
int main()
{
     int no; 
     printf("\n\t Enter The Number");
     scanf("%d",&no);
    printf("\n\t %d",factorial(no));
}
int factorial(int v)
{
    int fact=1,i;
    for(i=1;i<=v;i++)
    {
        fact=fact*i;
    }
    printf("\n\t %d",fact);
    return fact;
}
