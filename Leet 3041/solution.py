def maxSelectedElements(nums: list[int]) -> int:
    snums: list[int] = sorted(nums)

    a: int = 1
    b: int = 1
    mx: int = 1

    for i in range(1, len(snums)):
        diff: int = snums[i] - snums[i - 1]
        if diff == 0:
            b = a + 1
        elif diff == 1:
            a += 1
            b += 1
        elif diff == 2:
            a = b + 1
            b = 1
        else:
            a = 1
            b = 1

        mx = max(mx, a, b)

    return mx


def main() -> None:
    print("3041. Maximize Consecutive Elements in an Array After Modification")
    nums = [2, 1, 5, 1, 1]
    result = maxSelectedElements(nums)
    print(f"Result {result}")


if __name__ == "__main__":
    main()
