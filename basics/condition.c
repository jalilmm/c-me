#include<stdio.h>

int main()
{
    int a = 10;
    int b = 5;
    if(a>b)
    {
        //nested if else
        if(a==10)
        {
            printf("a is equal to 10\n");
        }
        else
        {
            printf("a is not equal to 10\n");
        }   
        printf("a is greater than b\n");
    }
    //else if ladder
    else if(a==b)
    {
        printf("a is equal to b\n");
    }           
    else
    {
        printf("b is greater than a\n");
    }
    
    return 0; 

}