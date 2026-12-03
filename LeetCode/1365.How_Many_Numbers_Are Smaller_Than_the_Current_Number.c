int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc(numsSize * sizeof(int));
    for(int i = 0; i < numsSize; i++){
        int temp = 0;
        for(int j = 0; j < numsSize; j++){
            if(nums[j] < nums[i]){
                temp++;
            }
        }
        result[i] = temp;
    }
    return result;
}
