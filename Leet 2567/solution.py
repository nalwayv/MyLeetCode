from sys import maxsize


def minimizeSum(nums: list[int]) -> int:
    """
    Args:
        nums (list[int]): positive list of int values that are > 1
    """
    if len(nums) < 3:
        return -1

    min_1: int = maxsize
    min_2: int = maxsize
    min_3: int = maxsize

    max_1: int = -maxsize
    max_2: int = -maxsize
    max_3: int = -maxsize

    for n in nums:
        if n < min_1:
            min_3 = min_2
            min_2 = min_1
            min_1 = n
        elif n < min_2:
            min_3 = min_2
            min_2 = n
        elif n < min_3:
            min_3 = n

        if n > max_1:
            max_3 = max_2
            max_2 = max_1
            max_1 = n
        elif n > max_2:
            max_3 = max_2
            max_2 = n
        elif n > max_3:
            max_3 = n

    return min(max_1 - min_3, max_2 - min_2, max_3 - min_1)


def main() -> None:
    print("2567. Minimum Score by Changing Two Elements")

    score: int = minimizeSum([1, 4, 7, 8, 5])
    print("Score should equal 3 ?", score)


if __name__ == "__main__":
    main()
