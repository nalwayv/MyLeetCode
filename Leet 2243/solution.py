def digit_sum(s: str, k: int) -> str:
    while len(s) > k:
        current: list[str] = []
        for i in range(0, len(s), k):
            total: int = sum(int(d) for d in s[i : i + k])
            current += str(total)
        s = "".join(current)
    return s


def main() -> None:
    print("2243. Calculate Digit Sum of a String")
    result: str = digit_sum(s="11111222223", k=3)
    print(
        f"Result for s='11111222223' k=3 should equal 135? {'pass' if result == '135' else 'fail'}"
    )


if __name__ == "__main__":
    main()
