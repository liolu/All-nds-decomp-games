/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */

s32 func_0209edd0(void *arg0, void *arg1) {
    if ((func_0209e6f0() != 0) && (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) &&
        (M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg1, s32 *, 0xC)) &&
        (M2C_FIELD(arg0, s32 *, 0x10) == M2C_FIELD(arg1, s32 *, 0x10)) &&
        (M2C_FIELD(arg0, s32 *, 0x14) == M2C_FIELD(arg1, s32 *, 0x14)) &&
        (M2C_FIELD(arg0, s32 *, 0x18) == M2C_FIELD(arg1, s32 *, 0x18)) &&
        (M2C_FIELD(arg0, s32 *, 0x1C) == M2C_FIELD(arg1, s32 *, 0x1C))) {
        return 1;
    }
    return 0;
}
