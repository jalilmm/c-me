#include<stdio.h>

int main () 
{
   int a, b , sum=0;
   printf("Entern 3 digit number: ");
   scanf("%d",&a);
   while(a>0)
   {
       b = a%10;
       sum = sum + b;
       a = a/10;
   }
   printf("Sum of digits is: %d\n",sum); 
   return 0;
}