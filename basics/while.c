#include<stdio.h>
//while loop
int main()
{
    int i = 1;
    while(i++<=10)
    {
        printf("%d\n", i);
        
    }
    int j = 1;
    while(++j<=10)
    {
        printf("%d\n", j);
      
    }

    int k = 1;
    do 
    {
        printf("%d\n", k);
        
    }while(++k<=10);

    return 0;
}