/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0200f21c();                       /* extern */
s32 func_0200fa34();                             /* extern */
extern M2C_UNK func_0205725c;

s32 func_02057844(void *arg0) {
    s32 temp_r0;

    *M2C_FIELD(arg0, s16 **, 4)  = 0;
    M2C_FIELD(arg0, s16 *, 0x5C) = 0;
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x4C) << 0x1E) >> 0x1F) != 0) {
        if (func_0200fa34(M2C_FIELD(arg0, s32 *, 0x50)) != 0) {
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & ~2);
        goto block_4;
    }
block_4:
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if ((temp_r0 != 2) && (temp_r0 != 1)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 2;
    }
    if (func_0200f21c(&func_0205725c) != 2) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
        return 0;
    }
    return 1;
}
