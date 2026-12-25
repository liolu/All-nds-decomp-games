#include "m2c.h"

extern s16 data_021059d0[];

s16 func_020652e0(s32 arg0) {
    s32 idx;

    idx = arg0 + 1;
    if (data_021059d0[0x51 + idx] != -1) {
        return (s16) idx;
    }
    return -1;
}
