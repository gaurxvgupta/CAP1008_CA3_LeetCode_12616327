// LeetCode 283 - Move Zeroes
void moveZeroes(int* nums, int numsSize) {
    int i=0;
    int temp;
    for(int j=0; j<numsSize;j++) {
        if(nums[j] != 0){
            temp = nums[i];
            nums[i] = nums[j];
            nums[j] = temp;
            i++;
        }
    }
}
