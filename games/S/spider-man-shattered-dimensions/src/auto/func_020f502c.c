/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f4e60();               /* extern */
M2C_UNK func_020f4ee0();                 /* extern */
M2C_UNK func_020f4f88();              /* extern */

void func_020f502c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp0;

    if (((s32) M2C_FIELD(arg0, s16 *, 0) > -1) && ((s32) M2C_FIELD(arg0, s16 *, 2) >= -1) &&
        ((s32) M2C_FIELD(arg0, s16 *, 4) >= 0)) {
        func_020f4ee0(arg0, arg3);
    }
    if (arg1 > 0) {
        func_020f4e60(arg4, arg1 - 1, arg3);
    }
    if (arg2 > 0) {
        M2C_FIELD(&sp0, s16 *, 0) = (s16) arg4;
        M2C_FIELD(&sp0, s16 *, 2) = (s16) arg2;
        func_020f4f88(&sp0, arg3);
    }
}
