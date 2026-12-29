#include <stdio.h>
#include <stdlib.h>
//function sum

int sum(int a, int b)
{
    return a + b;
}

void print_sum(int a, int b)
{
    int result = sum(a, b);
    printf("The sum of %d and %d is %d\n", a, b, result);
}   
//function with no arguments but returns a value
void get_number()
{
    printf("The number is 42\n");
}

int get_sum()
{
    int a,b;
    int sum;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input. Please enter two integers.\n");
        exit(1);
    }

    sum = a + b;

    return sum;
}
//pass argument with reference
int sum_ref(int *a,int *b)
{
    return *a + *b;
}

int swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    return 0;
}

int main()
{
    int x = 5, y = 10;
    int ref_sum = sum_ref(&x, &y);
    print_sum(x, y);
    printf("The sum using reference is %d\n", ref_sum);
    get_number();
    int result = get_sum();
    printf("The sum of the entered numbers is %d\n", result);
    swap(&x, &y);
    printf("After swapping, x = %d and y = %d\n", x, y);
    return 0;
}