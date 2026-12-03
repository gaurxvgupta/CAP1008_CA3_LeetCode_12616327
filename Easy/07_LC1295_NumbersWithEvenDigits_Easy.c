// LeetCode 1295 - Find Numbers with Even Number of Digits
int findNumbers(int* nums, int numsSize) {
    int count = 0,evencheck=0,test;
    for(int i =0;i<numsSize;i++){
        test = nums[i];
        count= 0;
        while(test){
            test = test/10;
            count++;
        }
        if(count%2==0){
            evencheck++;
        }
    }
    return evencheck;
}
