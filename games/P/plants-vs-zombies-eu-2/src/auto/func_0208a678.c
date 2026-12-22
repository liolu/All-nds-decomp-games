/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
M2C_UNK func_0204f5c8();       /* extern */
s32 func_0206eeb0(); /* extern */

s32 func_0208a678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;

    if (M2C_FIELD(arg0, u8 *, 0xDC) != 0) {
        return 0;
    }
    temp_r8 = func_01ff9220(M2C_FIELD(arg0, s32 *, 8) + arg1);
    temp_r0 =
        func_0206eeb0(M2C_FIELD(arg0, s32 *, 0), temp_r8, func_01ff9220(M2C_FIELD(arg0, s32 *, 0xC) + arg2), 0, arg3, -1);
    if (temp_r0 != 0) {
        temp_r4 = func_01ff9220(arg1);
        func_0204f5c8(arg0 + 0x100, temp_r0, temp_r4, func_01ff9220(arg2));
    }
    return temp_r0;
}
