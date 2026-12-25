#include "m2c.h"

void func_ov034_02204f04(s8 *arg0, s32 arg1) {
    s8 *p;

    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0xA) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0xB20) != -1) {
        return;
    }
    p                                    = arg0 + 0x24;
    p                                    = p + 0xA00;
    M2C_FIELD(p, s16 *, 0xFC)            = M2C_FIELD(p, s16 *, 0xD8);
    M2C_FIELD(arg0 + 0xA00, s16 *, 0xFC) = arg1 + 0xB;
}
