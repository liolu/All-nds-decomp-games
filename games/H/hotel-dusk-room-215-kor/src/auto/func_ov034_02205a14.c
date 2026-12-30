#include "m2c.h"

void func_ov034_02205a14(s8 *arg0, s32 arg1) {
    s8 *p;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0xA) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0xb24) != -1) {
        return;
    }
    p                                 = arg0 + 0x24;
    p                                 = p + 0xa24;
    M2C_FIELD(p, s16 *, 0xdc)         = M2C_FIELD(p, s16 *, 0xB8);
    M2C_FIELD(arg0 + 0xb00, s16 *, 0) = arg1 + 0xB;
}
