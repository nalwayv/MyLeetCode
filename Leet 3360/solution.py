def canAliceWinA(n: int) -> bool:
    amount: int = 10
    win: int = False

    while (n - amount) >= 0:
        n -= amount

        amount -= 1
        if amount < 1:
            amount = 1

        win = not win

    return win


def canAliceWinB(n: int) -> bool:
    if not (1 <= n <= 50):
        return False

    lookup = [
        False,
        False,
        False,
        False,
        False,
        False,
        False,
        False,
        False,
        True,
        True,
        True,
        True,
        True,
        True,
        True,
        True,
        True,
        False,
        False,
        False,
        False,
        False,
        False,
        False,
        False,
        True,
        True,
        True,
        True,
        True,
        True,
        True,
        False,
        False,
        False,
        False,
        False,
        False,
        True,
        True,
        True,
        True,
        True,
        False,
        False,
        False,
        False,
        True,
        True,
    ]
    return lookup[n - 1]


if __name__ == "__main__":
    print("3360. Stone Removal Game")
    print(f"Can Alice win ? {"yes" if canAliceWinA(12) else "no"}")
    print(f"Precomputed: Can Alice win ? {"yes" if canAliceWinB(12) else "no"}")
