#include <limits.h>
#include <stdbool.h>
#include <stdio.h>


#define MAX(a, b)((a) > (b) ? (a) : (b))
#define MIN(a, b)((a) < (b) ? (a) : (b))


/**
 * check a string made up of the characters 'a' and 'b'
 * that all 'a' characters come before any 'b' character.
 */
static bool checkString(const char* s) {
    int max_a = -1;
    int min_b = INT_MAX;

    for(int i = 0; s[i] != '\0'; i++) {
        if (s[i] == 'a') max_a = MAX(max_a, i);
        if (s[i] == 'b') min_b = MIN(min_b, i);
    }

    // Check if the last occurrence of 'a' is before the first occurrence of 'b'.
    return max_a < min_b;
}


int main(void) {
    printf("2124. Check if All A's Appears Before All B's");

    printf("Result for aaabbb should equal true ? %s.\n", checkString("aaabbb") ? "pass" : "fail");
    printf("Result for abab should equal false ? %s.\n", checkString("abab") ? "pass" : "fail");

    return 0;
}
