#include <stdio.h>
int global_var = 10; //global variable
//storage class specifier

int func_call()
{
    static int counter = 0; //static variable
    counter++;

    return counter;
}
int main() 
{
    extern int global_var; //global variable 
    static int static_var = 5; //static variable
    int local_var = 20; //local variable
    printf("Global variable: %d\n", global_var);
    printf("Static vaariable: %d\n", static_var);
    printf("Local variable: %d\n", local_var);
    printf("Function call count: %d\n", func_call());
    printf("Function call count: %d\n", func_call());
    printf("Function call count: %d\n", func_call());
    return 0; 
}