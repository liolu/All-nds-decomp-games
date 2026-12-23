/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200197c();               /* extern */
M2C_UNK func_0200c944();              /* extern */
M2C_UNK func_020bd1a0();                            /* extern */

void *func_020bd140(void *arg0, s32 arg1) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (arg1 != 0) {
        func_020bd1a0();
        func_0200c944(&sp0, 1);
        func_0200197c(M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 4), 0, arg1 * 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg1);
    }
    return arg0;
}
