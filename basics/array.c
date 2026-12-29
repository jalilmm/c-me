#include <stdio.h>
#include "../algortihms/linear_search.h"
//aray

void display_array(int arr[], int size)
{
    printf("Elements of array are:\n");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}


void display_array_pointer(int *arr, int size)
{
    printf("\nElements of array using pointer are:\n");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", *(arr + i)); // dereferencing the pointer to get the value
    }
}


int main(void)
{
    int arr[5] = {1,2,3,4,5};
    display_array(arr, 5);
    int index = linear_search(arr, 5, 3);
    if(index != -1)
    {
        printf("\nElement found at index: %d\n", index);
    }
    else
    {
        printf("\nElement not found in the array.\n");
    }
    display_array_pointer(arr, 5);
    return 0;
}