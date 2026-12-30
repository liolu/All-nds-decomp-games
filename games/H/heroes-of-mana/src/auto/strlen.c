#include "m2c.h"

s32 strlen(s8 *str) {
    s32 len;
    s8 *ptr;
    s8 c;

    ptr = str;
    len = -1;
    do {
        c = *ptr;
        ptr += 1;
        len += 1;
    } while (c != 0);
    return len;
}
