/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02052064();                             /* extern */
M2C_UNK func_02083fb8();               /* extern */

s32 func_02083fe8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r3;

    temp_r3                      = arg3 << 0xC;
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (arg2 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (temp_r3 == 0) {
        temp_r0                      = func_02052064(M2C_FIELD(arg0, s32 *, 0x58));
        temp_r2                      = M2C_FIELD(arg0, s32 *, 0x64);
        M2C_FIELD(arg0, s32 *, 0x60) = temp_r2;
        func_02083fb8(temp_r0, M2C_FIELD(arg0, s32 *, 0x5C), temp_r2 >> 0xC);
    }
    return 1;
}
