#include <stdio.h>

#define ARRAY_LENGTH(a)(sizeof(a) / sizeof((a)[0]))

static int num_of_subarrays(int* arr, int numSize) {
    int mod = 1000000007;
    int even = 1;
    int odd = 0;
    int prefix_sum = 0;
    int result = 0;

    for(int i = 0; i < numSize; i++) {
        prefix_sum += arr[i];
        if (prefix_sum % 2 == 0) {
            even += 1;
            result += odd;
        } else {
            odd += 1;
            result += even;
        }

        result %= mod;
    }

    return result;
}


int main(void) {
    printf("1524. Number of Sub-arrays With Odd Sum");

    int arr[] = {1, 2, 5};
    int result = num_of_subarrays(arr, ARRAY_LENGTH(arr));

    printf("Result for [1,2,5] should equal 4? %d\n ", result);

    return 0;
}
