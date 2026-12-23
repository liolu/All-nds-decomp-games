/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02052064();                             /* extern */
M2C_UNK func_02083da4();                    /* extern */

s32 func_02083dcc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r2                      = (arg2 << 0xC) + 0x1000;
    M2C_FIELD(arg0, s32 *, 0x64) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (arg1 << 0xC);
    if (temp_r2 == 0x1000) {
        temp_r0                      = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
        temp_r1                      = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x5C) = temp_r1;
        func_02083da4(temp_r0, temp_r1 >> 0xC);
    }
    return 1;
}
