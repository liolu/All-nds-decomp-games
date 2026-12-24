/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e6f0();                                /* extern */
s32 func_0209e704();          /* extern */

s32 func_0209eba8(void *arg0, void *arg1) {
    if ((func_0209e6f0() != 0) && (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) &&
        (M2C_FIELD(arg0, s16 *, 0x18) == M2C_FIELD(arg1, s16 *, 0x18)) &&
        (M2C_FIELD(arg0, s32 *, 0x1C) == M2C_FIELD(arg1, s32 *, 0x1C)) &&
        (M2C_FIELD(arg0, s32 *, 0x20) == M2C_FIELD(arg1, s32 *, 0x20)) && (func_0209e704(arg0, arg0 + 0xC, arg1 + 0xC) != 0)) {
        return 1;
    }
    return 0;
}
