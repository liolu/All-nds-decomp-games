#include "m2c.h"

s32 STD_GetStringLength(s8 *str) {
    s32 len;

    len = 0;
    if (*str != 0) {
        do {
            len += 1;
        } while (*(str + len) != 0);
    }
    return len;
}
