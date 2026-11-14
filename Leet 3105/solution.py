def longestMonotonicSubarray(nums: list[int]) -> int:
    n: int = len(nums)
    if n == 0:
        return 0

    inc: int = 1
    dec: int = 1
    result: int = 1

    for i in range(1, n):
        if nums[i - 1] < nums[i]:
            inc += 1
            dec = 1
        elif nums[i - 1] > nums[i]:
            dec += 1
            inc = 1
        else:
            dec = 1
            inc = 1
        result = max(result, max(inc, dec))

    return result


def test_case(nums: list[int], expected: int) -> None:
    result: int = longestMonotonicSubarray(nums)
    test: str = "pass" if result == expected else "fail"
    print(f"Result: {test}")


def main() -> None:
    print("3105. Longest Strictly Increasing or Strictly Decreasing Subarray")

    nums_1: list[int] = [1, 4, 3, 3, 2]
    test_case(nums_1, 2)

    nums_2: list[int] = [3, 3, 3, 3]
    test_case(nums_2, 1)

    nums_3: list[int] = [3, 2, 1]
    test_case(nums_3, 3)


if __name__ == "__main__":
    main()
