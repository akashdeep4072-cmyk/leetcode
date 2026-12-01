char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** answer = (char**)malloc((size_t)n * sizeof(char*));
    if (!answer) {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 1; i <= n; i++) {
        if (i % 3 == 0 && i % 5 == 0) {
            answer[i - 1] = "FizzBuzz";
        } else if (i % 3 == 0) {
            answer[i - 1] = "Fizz";
        } else if (i % 5 == 0) {
            answer[i - 1] = "Buzz";
        } else {
            answer[i - 1] = (char*)malloc(12 * sizeof(char));
            snprintf(answer[i - 1], 12, "%d", i);
        }
    }

    return answer;
}