int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* result = (int*)malloc((size_t)numsSize * sizeof(int));
    if (!result || numsSize <= 0) {
        *returnSize = 0;
        return result;
    }

    int count[101] = {0};
    for (int i = 0; i < numsSize; i++) {
        count[nums[i]]++;
    }

    int runningSmaller = 0;
    for (int val = 0; val <= 100; val++) {
        int currentCount = count[val];
        count[val] = runningSmaller;
        runningSmaller += currentCount;
    }

    for (int i = 0; i < numsSize; i++) {
        result[i] = count[nums[i]];
    }

    return result;
}