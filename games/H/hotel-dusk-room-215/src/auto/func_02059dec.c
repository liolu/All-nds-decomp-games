#include "m2c.h"

s32 func_02059dec(void *arg0, s32 arg1, s32 arg2) {
    s32 idx;
    u8 *tbl;
    u8 val;

    idx = (arg1 << 8) + (0xff - arg2);
    tbl = M2C_FIELD(arg0, u8 **, 8);
    val = tbl[idx / 2];
    if (arg1 & 1) {
        return (u8) (val >> 4);
    }
    return val & 0xf;
}
