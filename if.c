#include<stdio.h>
int main()
{
    int age;
    printf("\n\t enter your number");
    scanf("%d",&age);

    if(age>=18)
    {
        printf("\n\t you are able for vote");
    }
    else if (age<10)
    {
        printf("\n\t you are teenager");
    }
    else 
    {
        printf("\n\t you are not able for vote");
    }
    
    return 0;
}