def minLights(lights: list[int]) -> int:
    n: int = len(lights)
    fr: list[int] = [0] * (n + 1)
    for i in range(n):
        if lights[i] > 0:
            lo: int = max(0, i - lights[i])
            hi: int = min(n, i + lights[i] + 1)
            fr[lo] += 1
            fr[hi] -= 1

    ans: int = 0
    count: int = 0
    skip: int = -1
    for i in range(n):
        count += fr[i]
        if count == 0 and i > skip:
            ans += 1
            skip = i + 2

    return ans


def main() -> None:
    print("3964. Minimum Lights to Illuminate a Road")
    lights = minLights([0, 0, 0, 0])
    print(f"Min lights: {lights}")


if __name__ == "__main__":
    main()
