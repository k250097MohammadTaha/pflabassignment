#include <stdlib.h> 
int* shuffle(int* nums, int numsSize, int n, int* returnSize){
    int* result = (int*)malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    int i = 0, j = n, k = 0;
    while (i < n && j < numsSize) {
        *(result + k++) = *(nums + i++);
        *(result + k++) = *(nums + j++);
    }
    return result;

}