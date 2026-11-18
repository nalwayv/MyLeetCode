def min_changes(s: str) -> int:
    """Return minimum number of changes required to make the string s beautiful.

    A string is beautiful if it's possible to partition it into one or more substrings such that:
    - Each substring has an even length.
    - Each substring contains only 1's or only 0's.

    Args:
        s (string): an even length string of a binary number

    Example:
    >>> minChanges("1001")

    Returns:
        minimum count
    """
    count: int = 0
    for i in range(0, len(s), 2):
        if s[i] != s[i + 1]:
            count += 1

    return count


def test_case(s: str, expected: int):
    result: str = "pass" if min_changes(s) == expected else "fail"
    print(f"Result for {s} should equal {expected} ? {result}")


def main() -> None:
    print("2914. Minimum Number of Changes to Make Binary String Beautiful")
    test_case("1001", 2)
    test_case("10", 1)
    test_case("0000", 0)


if __name__ == "__main__":
    main()
