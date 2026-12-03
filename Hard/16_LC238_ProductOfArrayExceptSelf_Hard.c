// LeetCode 238 - Product of Array Except Self
#include <stdlib.h>
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = malloc(numsSize * sizeof(int));
    *returnSize = numsSize;
    int left = 1;
    for (int i = 0; i < numsSize; i++) {
        ans[i] = left;
        left = left * nums[i];
    }
    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] = ans[i] * right;
        right = right * nums[i];
    }
    return ans;
}
