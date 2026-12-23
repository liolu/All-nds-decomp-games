/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020094a0();             /* extern */

s32 func_02014fac(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg1, u16 *, 0)) && (M2C_FIELD(arg0, u16 *, 2) == M2C_FIELD(arg1, u16 *, 2)) &&
        (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 4)) && (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) &&
        (M2C_FIELD(arg0, s32 *, 0xC) == M2C_FIELD(arg1, s32 *, 0xC)) && (func_020094a0(arg0 + 0x10, arg1 + 0x10, 0x20) == 0)) {
        return 1;
    }
    return 0;
}
