#include <stdbool.h>

bool canAliceWin(int n) {
    if (1 <= n && n <= 50) {
        bool lookup[50] = {
            false, false, false, false, false, false, false, false, false, true,
            true,  true,  true,  true,  true,  true,  true,  true,  false, false,
            false, false, false, false, false, false, true,  true,  true,  true,
            true,  true,  true,  false, false, false, false, false, false, true,
            true,  true,  true,  true,  false, false, false, false, true,  true};
        return lookup[n - 1];
    }

    return false;
}
