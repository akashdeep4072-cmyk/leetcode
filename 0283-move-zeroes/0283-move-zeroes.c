void moveZeroes(int* nums, int numsSize) {
    if (nums == NULL || numsSize <= 1) {
        return;
    }

    int insertPos = 0;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            if (i != insertPos) {
                int temp = nums[insertPos];
                nums[insertPos] = nums[i];
                nums[i] = temp;
            }
            insertPos++;
        }
    }
}