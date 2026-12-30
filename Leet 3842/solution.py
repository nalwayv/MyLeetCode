def toggleLightBulbs(bulbs: list[int]) -> list[int]:
    fr: dict[int, int] = {}
    for b in bulbs:
        fr[b] = fr.get(b, 0) + 1


    result = [f for f in fr if fr[f] % 2 == 1]
    result.sort()

    return result


def main() -> None:
    print("3842. Toggle Light Bulbs")

    nums = [10,30,20,10]
    result: list[int] = toggleLightBulbs(nums)
    print(result)


if __name__ == "__main__":
    main()
