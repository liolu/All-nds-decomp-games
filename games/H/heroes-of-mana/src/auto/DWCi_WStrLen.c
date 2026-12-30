#include "m2c.h"

s32 DWCi_WStrLen(u16 *str) {
    s32 n;
    n = 0;
    if (*str != 0) {
        do {
            n += 1;
        } while (str[n] != 0);
    }
    return n;
}
