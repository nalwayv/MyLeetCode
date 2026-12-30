#include "string.h"

/**
 * 2053. Kth Distinct String in an Array
 */
char* kthDistinct(char** arr, int arrSize, int k) {
    for (int i = 0; i < arrSize; i++) {
        int count = 0;
        for (int j = 0; j < arrSize; j++) {
            if (strcmp(arr[i], arr[j]) == 0) {
                count += 1;
            }
        }

        if (count == 1) {
            k -= 1;
        }

        if (k == 0) {
            return arr[i];
        }
    }

    return "";
}
