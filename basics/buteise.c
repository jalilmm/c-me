#include<stdio.h>


//bitwise operators
int main() {
    int a = 5; // binary: 0101
    int b = 3; // binary: 0011
    int result= a & b; // bitwise AND
    printf("Bitwise AND of %d and %d is: %d\n", a, b, result);
    int result_or = a | b; // bitwise OR
    printf("Bitwise OR of %d and %d is: %d\n", a, b, result_or);
    int result_xor = a ^ b; // bitwise XOR
    printf("Bitwise XOR of %d and %d is: %d\n", a, b, result_xor);
    //shift operators
    int left_shift = a << 1; // left shift by 1
    printf("Left shift of %d by 1 is: %d\n", a, left_shift);
    int right_shift = a >> 1; // right shift by 1
    printf("Right shift of %d by 1 is: %d\n", a, right_shift);
    
    
    return 0;
}
