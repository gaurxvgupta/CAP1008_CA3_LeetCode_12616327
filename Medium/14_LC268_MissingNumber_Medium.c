// LeetCode 268 - Missing Number
int missingNumber(int* nums, int numsSize) {
    int n = numsSize,sum=0;
    n = n*(n+1)/2;
    for(int i =0;i<numsSize;i++){
        sum += nums[i];
    }
    return n-sum;
}
