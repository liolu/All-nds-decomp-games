#include "m2c.h"

extern void *data_022bd3f0;
extern M2C_UNK func_02028050;

s32 func_020a9610(s32 arg0) {
    s32 i;
    u8 *q;

    if (data_022bd3f0 == 0) {
        return 0;
    }
    i = 0;
    goto test;
body:
    q = (u8 *) data_022bd3f0;
    q += i;
    if (arg0 == q[0x1CA]) {
        q[0x1CA]                                     = 0;
        ((void **) ((u8 *) data_022bd3f0 + 0x64))[i] = &func_02028050;
        ((s32 *) ((u8 *) data_022bd3f0 + 0x84))[i]   = 0;
    }
    i++;
test:
    if (i < 8) {
        goto body;
    }
    return 0;
}
