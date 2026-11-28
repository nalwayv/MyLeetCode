import math


def max_subarray_length(nums: list[int]) -> int:
    longest: int = 2
    n: int = len(nums)

    product: int = 1
    left: int = 0
    for right in range(n):
        while left <= right and math.gcd(product, nums[right]) > 1:
            product //= nums[left]
            left += 1

        product *= nums[right]
        longest = max(longest, right - left + 1)

    return longest


if __name__ == "__main__":
    print("3411. Maximum Subarray With Equal Products")
    nums: list[int] = [1, 2, 3, 1, 4, 5, 1]
    print("Max Length:", max_subarray_length(nums))
