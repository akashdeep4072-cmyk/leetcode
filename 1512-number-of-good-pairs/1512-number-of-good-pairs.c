int numIdenticalPairs(int* nums, int numsSize) {
    int count[101] = {0};
    int goodPairs = 0;

    for (int i = 0; i < numsSize; i++) {
        int val = nums[i];
        goodPairs += count[val];
        count[val]++;
    }

    return goodPairs;
}