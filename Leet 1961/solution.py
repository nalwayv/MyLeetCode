def isPrefixString(s: str, words: list[str]) -> bool:
    pre = ""
    for word in words:
        pre += word
        if pre == s:
            return True

        if len(pre) > len(s):
            break

    return False


def main() -> None:
    print("1961. Check If String Is a Prefix of Array")

    print(isPrefixString(s="iloveleetcode", words=["i", "love", "leetcode", "apples"]))
    print(isPrefixString(s="iloveleetcode", words=["apples", "i", "love", "leetcode"]))


if __name__ == "__main__":
    main()
