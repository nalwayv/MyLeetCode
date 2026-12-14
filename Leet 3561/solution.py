
def resultingString(s: str) -> str:
    """3561. Resulting String After Adjacent Removals
    """
    stk: list[int] = []

    for i in range(len(s)):
        if stk:
            # convert ch to int
            abc1: int = ord(s[stk[-1]]) - ord('a')
            abc2: int = ord(s[i]) - ord('a')

            diff: int = abs(abc1 - abc2)

            # if diff is 1 like ab or xy or 25 like za
            if diff == 1 or diff == 25:
                stk.pop()
            else:
                stk.append(i)
        else:
            stk.append(i)

    # string builder
    return "".join(s[x] for x in stk)
    