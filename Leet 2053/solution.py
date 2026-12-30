def kthDistinct(arr: list[str], k: int) -> str:
    frequency: dict[str, int] = {}
    for a in arr:
        frequency[a] = frequency.get(a, 0) + 1

    for a in arr:
        if frequency[a] == 1:
            k -= 1
            if k == 0:
                return a
    return ""


def main() -> None:
    print("2053. Kth Distinct String in an Array")
    result = kthDistinct(arr=["d", "b", "c", "b", "c", "a"], k=2)
    print(f"kth: {result}")


if __name__ == "__main__":
    main()
