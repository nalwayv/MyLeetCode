#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

double extremumRatioSum(int* nums, int numsSize) {
    double ans = 0.0;

    for (int i = 0; i < numsSize; i++) {
        int mn = nums[i];
        int mx = nums[i];

        for (int j = i; j < numsSize; j++) {
            mn = MIN(mn, nums[j]);
            mx = MAX(mx, nums[j]);
            ans += (double)mx / mn;
        }
    }

    return ans;
}
