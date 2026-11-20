#include <limits.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))

int minimizeSum(int* nums, int numsSize) {
    int min_1 = INT_MAX;
    int min_2 = INT_MAX;
    int min_3 = INT_MAX;

    int max_1 = INT_MIN;
    int max_2 = INT_MIN;
    int max_3 = INT_MIN;

    for(int i = 0; i < numsSize; i++) {
        int val = nums[i];

        if (val < min_1) {
            min_3 = min_2;
            min_2 = min_1;
            min_1 = val;
        } else if (val < min_2) {
            min_3 = min_2;
            min_2 = val;
        } else if (val < min_3) {
            min_3 = val;
        }

        if (val > max_1) {
            max_3 = max_2;
            max_2 = max_1;
            max_1 = val;
        } else if (val > max_2) {
            max_3 = max_2;
            max_2 = val;
        } else if (val > max_3) {
            max_3 = val;
        }
    }

    return MIN(max_1 - min_3, MIN(max_2 - min_2, max_3 - min_1));
}
