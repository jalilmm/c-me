#include <stdio.h>

int main() 
{
    int x = 100;
    float y = 10.5;
    char ch = 'A';
    printf ("x = %d\n", x);
    printf ("Address of x = %p\n",&x);

    printf ("y = %f\n", y);
    printf ("Address of y = %p\n",&y);

    printf ("ch = %c\n", ch);
    printf ("Address of ch = %p\n",&ch);
    
    return 0;
}