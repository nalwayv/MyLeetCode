def trafficSignal(timer: int) -> str:
    """
    The signal follows these rules:

    - If timer == 0, the signal is "Green"
    - If timer == 30, the signal is "Orange"
    - If 30 < timer <= 90, the signal is "Red"
    """
    if 30 < timer <= 90:
        return "Red"
    elif 30 == timer:
        return "Orange"
    elif 0 == timer:
        return "Green"
    return "Invalid"


def main() -> None:
    print("3894. Traffic Signal Color")

    print(f"trafficSignal(60) = {trafficSignal(60)}")


if __name__ == "__main__":
    main()
