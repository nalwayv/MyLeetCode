#include <string.h>
#include <stdlib.h>
#include <stdio.h>

#define MIN(a, b) ((a) < (b) ? (a) : (b))

char* digitSum(char* s, int k) {
    if (s == NULL || k < 2 || k > 100) {
        return NULL;
    }

    size_t length = strlen(s);

    if (length > 100) {
        return NULL;
    }

    char* current = malloc(length + 1);
    char* next = malloc(length + 1);

    if (next == NULL || current == NULL) {
        free(current);
        free(next);
        return NULL;
    }

    memcpy(current, s, length + 1);

    while (length > k) {
        size_t out = 0;

        for (int i = 0; i < length; i += k) {
            unsigned sum = 0;
            for (size_t j = i; j < MIN(i + k, length); j++) {
                sum += (unsigned)(current[j] - '0');
            }

            char tmp[4];
            const int n = snprintf(tmp, sizeof(tmp), "%u", sum);

            memcpy(next + out, tmp, (size_t)n);
            out += (size_t)n;
        }

        next[out] = '\0';

        char* swap = current;
        current = next;
        next = swap;

        length = out;
    }

    free(next);

    return current;
}
