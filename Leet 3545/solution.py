def solve(s: str, k: int):
    frequency = [0] * 26
    distinct: int = 0
    for ch in s:
        at: int = ord(ch) - ord('a')

        frequency[at] += 1
        if frequency[at] == 1:
            distinct += 1


    if distinct > k:
        frequency.sort()
        result: int = 0
        amount: int = distinct - k
        for i in range(26):
            if amount <= 0:
                break

            if frequency[i] == 0:
                continue

            result += frequency[i]
            amount -= 1

        return result

    return 0


def main() -> None:
    print("3545. Minimum Deletions for At Most K Distinct Characters")
    print(solve("abc", 2))
    print(solve("aabb", 2))
    print(solve("yyyzz", 1))
    print(solve("abcd", 2))


if __name__ == "__main__":
    main()
