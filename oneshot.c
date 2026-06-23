#include<stdio.h>
int main()
{
    int arr[5];
    int i,search,squar;
    int count=0;
    float ave; 
    
    system("cls");

    printf("\nEnter The Elements for array");
    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("\n -----------------------------------------------------------------------------");

    printf("\n\t\t\t\t Data You Entered Are");

    for(i=0;i<5;i++)
    {
        printf("\n index %d] %d",i,arr[i]);
    }

    for(i=0;i<5;i++)
    {
          squar=arr[i] * arr[i];

        printf("\n square of %d is %d",arr[i],squar);
    }

    for(i=0;i<5;i++)
        {
            if(arr[i] % 2 !=0)
            {
                printf("\n %d is odd number",arr[i]);
            }
        }  
        
         for(i=0;i<5;i++)
        {
            if(arr[i]>=0)
            {
                count++;
            }
        }
    
    printf("\n\t positive number is %d",count);

    printf("\n In Above Number Enter One Number");
    scanf("%d",&search);

    for(i=0;i<5;i++)
    {
        if(arr[i]==search)
        {
            printf("\n Your Number is on %d position",i);
        }
    }


    return 0;
}