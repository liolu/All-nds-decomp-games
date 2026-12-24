/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();                        /* extern */
s32 func_0201fc54();             /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_027e03ec;
extern s32 data_027e06f8;

s32 func_02044dc0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = arg1 * 0x14;
    temp_r0 = func_01ff9590(arg0 + temp_r6, arg2);
    sp0     = temp_r0;
    if ((temp_r0 == 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0) && (arg1 == 2) &&
        (func_0201fc54(&data_027e03ec, 0xA, data_027e06f8 + 0x30) != 0)) {
        sp0 = func_01ff9590(arg0 + temp_r6, arg2);
    }
    return sp0;
}
