def extremumRatioSum(nums: list[int]) -> float:
    """4144. Sum of Subarray Extremum Ratios I
    """
    n: int = len(nums)

    ans: float = 0
    for i in range(n):
        mn = nums[i]
        mx = nums[i]
        for j in range(i, n):
            mn = min(mn, nums[j])
            mx = max(mx, nums[j])
            ans += mx / mn

    return ans
