/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207250c();                     /* extern */
M2C_UNK func_020771d8();              /* extern */
extern M2C_UNK data_020a5140;

s32 func_020725e8(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 sp4;
    s32 sp0;
    u8 temp_r4;
    u8 temp_r5;

    sp0     = arg0;
    temp_r4 = (u8) (arg1 >> 0x18);
    temp_r5 = (u8) (arg1 >> 0x10);
    sp4     = (s32) (u16) arg1;
    if (func_0207250c(temp_r4, temp_r5, sp4) == 0) {
        func_020771d8(sp0, &data_020a5140);
        return 2;
    }
    *arg2 = (s32) temp_r4;
    *arg3 = (s32) temp_r5;
    *arg4 = sp4;
    return 0;
}
