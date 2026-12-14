#include "string.h"

/**
 * 3884. First Matching Character From Both Ends
 */
int firstMatchingIndex(char* s) {
    int n = strlen(s);
    
    int lo = 0;
    int hi = n - 1;

    while (lo <= hi) {
        if (s[lo] == s[hi]) {
            return lo;
        }

        lo += 1;
        hi -= 1;
    }

    return -1;
}