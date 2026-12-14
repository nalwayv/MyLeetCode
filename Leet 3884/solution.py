def firstMatchingIndex(s: str) -> int:
    n: int = len(s)
    lo: int = 0
    hi: int = n - 1

    while lo <= hi:
        if s[lo] == s[hi]:
            return lo
    
        lo += 1
        hi -= 1
    
    return -1