#include<stdio.h>
int number(int a);//declaration//
int main()
{
    number(3);
    if(number(3)%2==0)
    {
        printf("\n\t even");
    }
    else
    {
        printf("\n\t odd");
    }

}
int number(int a)
{
    return a;
}