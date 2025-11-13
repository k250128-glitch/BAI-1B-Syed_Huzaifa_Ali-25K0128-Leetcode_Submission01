#include <stdio.h>

void shuffle(int* nums, int numsSize) {
    int n = numsSize / 2;
    int result[numsSize];
    
    int index = 0;
    
    
    for (int i = 0; i < n; i++) {
        result[index++] = nums[i];          // Adding element from the first half
        result[index++] = nums[i + n];      // Adding element from the second half
    }
    

    for (int i = 0; i < numsSize; i++) {
        nums[i] = result[i];
    }
}

int main() {
    int nums[] = {2, 5, 1, 3, 4, 7};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    
    shuffle(nums, numsSize);
    
    // Print the shuffled array
    for (int i = 0; i < numsSize; i++) {
        printf("%d ", nums[i]);
    }
    printf("\n");
    
    return 0;
}
