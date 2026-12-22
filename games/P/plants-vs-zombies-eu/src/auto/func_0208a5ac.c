/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9220();                             /* extern */
s32 func_01ff9e54();                        /* extern */
s32 func_0204f4e8();                          /* extern */
M2C_UNK func_0204f5f0();       /* extern */
s32 func_0206eed4();     /* extern */

s32 func_0208a5ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 temp_r9;

    if (M2C_FIELD(arg0, u8 *, 0xDC) != 0) {
        return 0;
    }
    if (func_0204f4e8(arg0 + 0x100) != 0) {
        return 0;
    }
    temp_r8   = func_01ff9220(M2C_FIELD(arg0, s32 *, 8));
    temp_r9   = func_01ff9e54(temp_r8, func_01ff9220(arg1));
    temp_r8_2 = func_01ff9220(M2C_FIELD(arg0, s32 *, 0xC));
    temp_r0   = func_0206eed4(M2C_FIELD(arg0, s32 *, 0), temp_r9, func_01ff9e54(temp_r8_2, func_01ff9220(arg2)), 0, arg3);
    if (temp_r0 != 0) {
        temp_r4 = func_01ff9220(arg1);
        func_0204f5f0(arg0 + 0x100, temp_r0, temp_r4, func_01ff9220(arg2));
    }
    return temp_r0;
}
