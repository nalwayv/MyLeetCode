def maxProduct(nums: list[int]) -> int:
    """3732. Maximum Product of Three Elements After One Replacement
    """
    a: int = 0
    b: int = 0

    for n in nums:
        if abs(n) > abs(a):
            b = a
            a = n
        elif abs(n) > abs(b):
            b = n

    return max(a * b * 100000, a * b * -100000)
