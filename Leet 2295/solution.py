def arrayChange(nums: list[int], operations: list[tuple[int, int]]) -> list[int]:
    nums_map = {n:i for i, n in enumerate(nums)}

    for v1, v2 in operations:
        # remove from dict
        i = nums_map.pop(v1, -1)
        if i == -1:
            continue
        # update value with new idx
        nums_map[v2] = i
        nums[i] = v2

    return nums


def main() -> None:
    print("2295. Replace Elements in an Array")
    nums: list[int] = [1,2,4,6]
    operations: list[tuple[int, int]] = [(1,3),(4,7),(6,1)]
    nums = arrayChange(nums, operations)
    print(nums)


if __name__ == "__main__":
    main()
