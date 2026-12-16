def findFarmland(land: list[list[int]]) -> list[tuple[int, int, int, int]]:
    rows: int = len(land)
    cols: int = len(land[0])

    result: list[tuple[int, int, int, int]] = []

    for r in range(rows):
        for c in range(cols):
            if land[r][c] != 1:
                continue

            # expland out as far as possible
            end_row: int = r
            while end_row + 1 < rows and land[end_row + 1][c] == 1:
                end_row += 1

            end_col: int = c
            while end_col + 1 < cols and land[r][end_col + 1] == 1:
                end_col += 1

            result.append((r, c, end_row, end_col))

            # update land that has been explored
            for i in range(r, end_row + 1):
                for j in range(c, end_col + 1):
                    land[i][j] = 0

    return result
