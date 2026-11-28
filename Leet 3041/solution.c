#include <stdlib.h>
#include <string.h>

#define MAX(a, b) ((a) > (b) ? (a) : (b))

static int cmp(const void* a, const void* b) {
    return (*(const int*)a > *(const int*)b) - (*(const int*)a < *(const int*)b);
}

int maxSelectedElements(int* nums, int numsSize) {
    int* sorted = calloc(numsSize, sizeof(*sorted));
    if (!sorted) {
        return 0;
    }

    memcpy(sorted, nums, numsSize * sizeof(*sorted));
    qsort(sorted, numsSize, sizeof(*sorted), cmp);

    int a = 1, b = 1, mx = 1;
    for(int i = 1; i < numsSize; i++) {
        int diff = sorted[i] - sorted[i - 1];

        if (diff == 0) {
            b = a + 1;
        } else if (diff == 1) {
            a += 1;
            b += 1;
        } else if (diff == 2) {
            a = b + 1;
            b = 1;
        } else {
            a = 1;
            b = 1;
        }

        mx = MAX(mx, MAX(a, b));
    }

    free(sorted);

    return mx;
}
