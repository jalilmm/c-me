#include <stdio.h>

int main() {
    int x = 4;
    x *= 5;
    x++;
    x--;
    /*
    ++x is equivalent to x = x + 1 and y=x
    x++ is equivalent to y=x and x = x + 1 
    */
    x--;
    x=x/2;
    ++x;
    printf("x =%d\n", x);

    return 0;
}