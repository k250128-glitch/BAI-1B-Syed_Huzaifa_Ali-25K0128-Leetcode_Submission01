#include <stdio.h>

void runningSum(int* nums, int numsSize) {
    for (int i = 1; i < numsSize; i++) {
        nums[i] += nums[i - 1];  // Add the previous value to the current one
    }
}

int main() {
    // Example input
    int nums[] = {1, 2, 3, 4};
    int numsSize = 4;  // Size of the array

  
    runningSum(nums, numsSize);

    
    printf("Running sum: ");
    for (int i = 0; i < numsSize; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");

    return 0;
}
