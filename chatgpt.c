#include<stdio.h>
int main()
{
    int no;
    system("cls");

    printf("\n\t enter the number");
    scanf("%d", &no);

    switch(no%2)
    {
        case 0:
    {
      printf("\n\t number is even");
      break;
    } 
     case 1:
    {
        printf("\n\t number is odd");
    }
    }
    return 0;
    

}