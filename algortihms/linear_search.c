#include<stdio.h>
#include "linear_search.h"
int linear_search(int arr[], int size, int target)
{
    for(int i=0;i<size;i++)
    { 
        if(arr[i]==target)
        {
            return i;
        }
    }
    return -1; // Return -1 if target is not found
}