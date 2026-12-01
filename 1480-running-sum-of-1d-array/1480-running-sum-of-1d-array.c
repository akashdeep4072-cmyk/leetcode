int* runningSum(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc((size_t)numsSize * sizeof(int));
    if (!result || numsSize <= 0) {
        *returnSize = 0;
        return result;
    }

    result[0] = nums[0];
    for (int i = 1; i < numsSize; i++) {
        result[i] = result[i - 1] + nums[i];
    }

    return result;
}