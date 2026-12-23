/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020159d8();                                /* extern */

void func_02053a64(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r7;
    s32 var_r6;

    var_r6 = arg1;
    sp0    = arg2;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (func_020159d8() == 0) {
            var_r6 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((arg3 * 8) | (sp0 | ((temp_r7 & 0xFFF0FFF0) | (var_r6 << 0x10))));
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (M2C_FIELD(arg0, s32 *, 0xA0) | 2);
        if (arg3 == 0) {
            M2C_FIELD(arg0, s32 *, 0x84) = 0;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x84) = 1;
    }
}
