from math import isqrt


def bulbSwitch(n: int) -> int:
    """319. Bulb Switcher

    Given n bulbs were where you toggle ever nth bulb,
    return the number of bulbs that will be still turned on after toggleing ever nth

    - toggle every 1st bulb
    - toggle every 2nd bulb
    - toggle ever 3rd bulb
    - toggle ever nth bulb
    """

    return isqrt(n)
