/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a30();                        /* extern */
M2C_UNK func_020ef2d8();              /* extern */
M2C_UNK func_020ef4b8();                            /* extern */
M2C_UNK func_020ef710();                 /* extern */

void func_020ef638(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;
    s32 temp_r1;

    func_020ef4b8();
    func_020ef710(arg0, arg1);
    temp_r1 =
        M2C_FIELD(arg0, s32 *, 0xC) + func_01ff8a30((s32) M2C_FIELD(arg0, s32 *, 8) >> 4, 1 << M2C_FIELD(arg2, u8 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 < temp_r1) {
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
    }
    func_020ef2d8(arg0, arg2);
}
