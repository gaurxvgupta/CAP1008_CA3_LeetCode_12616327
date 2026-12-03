// LeetCode 1929 - Concatenation of Array
#include<stdlib.h>
int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int *ans = malloc(2* numsSize * sizeof(int));
    for(int i=0;i<numsSize;i++){
        int test = nums[i];
        ans[i] = test;
        ans[i+numsSize] = test;

    }
    *returnSize = 2*numsSize;
    return ans;
}
