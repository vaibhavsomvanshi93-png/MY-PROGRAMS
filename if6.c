#include<stdio.h>
int main()
{
    int age;
    system("cls");

    printf("\n\t enter your name");
    scanf("%d", &age);

    switch(age)
    {
        case 45:
        
            printf("\n\t age is 45");
        
        break;

        default:
        
            printf("\n\t age isn't 45");
        

    }
    return 0;
}