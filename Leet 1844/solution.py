def shift(ch: str, by: int) -> str:
    lowercase = "abcdefghijklmnopqrstuvwxyz"
    at: int = (ord(ch) - ord("a") + by) % 26
    return lowercase[at]


def replaceDigits(s: str) -> str:
    n: int = len(s)

    ch: list[str] = [c for c in s]
    for i in range(1, n, 2):
        ch[i] = shift(s[i - 1], int(s[i]))

    return "".join(ch)


def main() -> None:
    print("1844. Replace All Digits with Characters")

    s: str = "a1b2c3d4e"
    ans: str = replaceDigits(s)
    print(f"replaceDigits({s}) = abbdcfdhe? {ans}")


if __name__ == "__main__":
    main()
