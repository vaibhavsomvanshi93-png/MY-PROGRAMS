#include<stdio.h>
int vaibhav(int a,int b);

int main()
{
    int res;
    res=vaibhav(2, 9);
    printf("\n\t %d",res);
    return 0;
}
int vaibhav(int a,int b)
{
    int res;
    res=a+b;
    return res;
}