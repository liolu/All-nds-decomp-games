#include "m2c.h"

s32 wcslen(u16 *str) {
    s32 len;
    u16 *ptr;
    u16 c;

    ptr = str;
    len = -1;
    do {
        c   = *ptr;
        ptr = (u16 *) ((s8 *) ptr + 2);
        len += 1;
    } while (c != 0);
    return len;
}
