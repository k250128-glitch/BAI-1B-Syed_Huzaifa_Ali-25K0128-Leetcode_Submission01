#include <stdio.h>

void transformAndSort(int* nums, int numsSize) {
    int zeroCount = 0;

    // Step 1: Replace even numbers with 0 and odd numbers with 1
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 2 == 0) {
            nums[i] = 0;  // Even number becomes 0
            zeroCount++;  // Increment count of zeros
        } else {
            nums[i] = 1;  // Odd number becomes 1
        }
    }

    // Step 2: Rebuild the array with all 0's first, then all 1's
    for (int i = 0; i < numsSize; i++) {
        if (i < zeroCount) {
            nums[i] = 0;  // Fill the first part with 0's
        } else {
            nums[i] = 1;  // Fill the rest with 1's
        }
    }
}

int main() {
    
    int nums1[] = {4, 3, 2, 1};
    int numsSize1 = 4;  // Size of nums1
    transformAndSort(nums1, numsSize1);
    
    // Print transformed and sorted array for nums1
    printf("Output for nums1: ");
    for (int i = 0; i < numsSize1; i++) {
        printf("%d ", nums1[i]);
    }
    printf("\n");

    

    return 0;
}
