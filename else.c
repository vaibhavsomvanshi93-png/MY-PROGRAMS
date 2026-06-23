//1] both sub all
//2] math fail
//3] sci fail
//4] both fail
#include<stdio.h>
int main()
{
    int m,s;

    printf("\n\t enter your math marks");
    scanf("%d",&m);

    printf("\n\t enter your sci marks");
    scanf("%d",&s);
    
    if(m>=35&&s>=35) //both pass
    {
        printf("\n\t your are win 45 rupees gift");
    }
    else if(m<35&&s<35) //both fail
    {
        printf("\n\t sorry you cannot win the gift");
    }
    else if(m>=35||s<35) //math pass
    {
        printf("\n\t your are win 15 rupees gift ");
    }
    else if(m<35||s>=35) //sci pass
    {
        printf("\n\t your are win 15 rupees gift ");
    }
    
    else
    {
        printf("\n\t invalid input");
    }
    return 0;
    
}