def subArrayRanges(nums: list[int]) -> int:
    """2104. Sum of Subarray Ranges
    """
    n: int = len(nums)
    ans: int = 0
    for i in range(n):
        mn = nums[i]
        mx = nums[i]
        for j in range(i, n):
            mx = max(mx, nums[j])
            mn = min(mn, nums[j])
            ans += (mx - mn)
    return ans
