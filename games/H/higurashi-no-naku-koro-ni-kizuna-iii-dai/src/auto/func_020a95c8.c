#include "m2c.h"

extern void *data_022bd3f0;

s32 func_020a95c8(s32 arg0) {
    u8 *p;
    s32 i;

    p = data_022bd3f0;
    if (p == 0) {
        return 0;
    }
    i = 0;
    goto test;
body:
    if (arg0 == p[0x1CA + i]) {
        return 1;
    }
    i++;
test:
    if (i < 8) {
        goto body;
    }
    return 0;
}
