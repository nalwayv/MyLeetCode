#include <stdlib.h>
#include <stdio.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define ARRAY_LENGTH(a) (sizeof(a) / sizeof((a)[0]))

static int minimum_sum_subarray(const int* nums, const int numsSize, const int left, const int right) {
    int* prefix_sum = calloc(numsSize + 1, sizeof(int));
    if (prefix_sum == NULL) {
        return -1;
    }

    for (int i = 0; i < numsSize; i++) {
        prefix_sum[i+1] = prefix_sum[i] + nums[i];
    }

    int result = -1;

    for (int i = left; i <= right; i++) {
        for (int start = 0; start <= numsSize - i; start++) {
            const int sum = prefix_sum[start + i] - prefix_sum[start];
            if (sum > 0) {
                result = MIN(result == -1 ? sum : result, sum);
            }
        }
    }

    free(prefix_sum);

    return result < 0 ? -1 : result;
}

int main(void) {
    printf("3364. Minimum Positive Sum Subarray");

    int nums[] = {3, -2, 1, 4};
    int result = minimum_sum_subarray(nums, ARRAY_LENGTH(nums), 2, 3);
    printf("Result for [3, -2, 1, 4] should equal 1? %d\n", result);

    return 0;
}
