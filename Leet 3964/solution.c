#include "stdlib.h"

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int minLights(int* lights, int lightsSize) {
    int* counter = calloc(lightsSize + 1, sizeof(int));

    for (int i = 0; i < lightsSize; i++) {
        if (lights[i] > 0) {
            int lo = MAX(0, i - lights[i]);
            int hi = MIN(lightsSize, i + lights[i] + 1);

            counter[lo] += 1;
            counter[hi] -= 1;
        }
    }

    int result = 0;
    int count = 0;
    int skip = -1;

    for (int i = 0; i < lightsSize; i++) {
        count += counter[i];
        if (count == 0 && i > skip) {
            result += 1;
            skip = i + 2;
        }
    }

    free(counter);

    return result;
}
