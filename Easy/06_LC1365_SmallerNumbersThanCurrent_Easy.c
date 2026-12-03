// LeetCode 1365 - How Many Numbers Are Smaller Than the Current Number
int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int i,j;
    int* smallest = malloc(numsSize * sizeof(int));
    for(i =0; i<numsSize;i++){
        int count = 0;
        for(j=0;j<numsSize;j++){
            if(nums[i]>nums[j]){
                count++;
            }

            }
            smallest[i]=count;
        }
    
    *returnSize = numsSize;
    return smallest;
}
