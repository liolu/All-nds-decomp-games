#include "m2c.h"

s32 func_0203366c();                    /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021af944(s32 arg0) {
    if (arg0 != 0xD7) {
        return arg0;
    }
    if (func_0203366c(data_020f57c0, 4) == 0) {
        return 0x1C;
    }
    return 0x1D;
}
