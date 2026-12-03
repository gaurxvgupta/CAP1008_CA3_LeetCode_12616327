// LeetCode 1480 - Running Sum of 1D Array
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int i;
    int *sumaray = malloc(numsSize * sizeof (int));
    sumaray[0] = nums[0];
    for(i = 1; i< numsSize ; i++){
        sumaray[i] = sumaray[i-1] + nums[i];
    }
    *returnSize = numsSize;
    return sumaray;
}
