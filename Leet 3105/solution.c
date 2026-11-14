#define MAX(a, b) ((a) > (b) ? (a) : (b))

int longestMonotonicSubarray(int* nums, int numsSize) {
    if (nums == NULL || numsSize == 0) {
        return 0;
    }

    int inc = 1;
    int dec = 1;
    int result = 1;

    for (int i = 1; i < numsSize; i++) {
        if (nums[i-1] < nums[i]) {
            inc += 1;
            dec = 1;
        } else if (nums[i-1] > nums[i]) {
            inc = 1;
            dec += 1;
        } else {
            inc = 1;
            dec = 1;
        }

        result = MAX(result, MAX(inc, dec));
    }

    return result;
}