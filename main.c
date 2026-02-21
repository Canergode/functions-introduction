#include <stdio.h>
#include <stdlib.h>

//Function to check if a number is even or odd
//Returns 1 if even,0 if odd
int isEven(int number)
{
    if(number%2==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int main()
{
    //Get input from user
    int number,result;
    printf("Enter a number\n");
    scanf("%d",&number);

    //Check if even or odd
    result=isEven(number);
    if(result==1)
    {
        printf("The number is even");
    }
    if(result==0)
    {
        printf("The number is odd");
    }


    return 0;
}
