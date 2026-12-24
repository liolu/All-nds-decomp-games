/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211697c();
M2C_UNK func_0211b8f8();
M2C_UNK func_02143468();
extern M2C_UNK data_0216e220;
extern M2C_UNK data_0216e244;
extern M2C_UNK data_0216e250;
extern M2C_UNK data_0216e260;
s32 func_02116a58(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
    s32 new_var;
    s32 *sp4;
    s32 sp0;
    u16 temp_r6;
    u8 temp_r4;
    u8 temp_r5;
    sp0     = arg0;
    temp_r4 = (u8) (arg1 >> 0x18);
    temp_r5 = (u8) (arg1 >> 0x10);
    temp_r6 = (u16) arg1;
    sp4     = arg3;
    if (func_0211697c(temp_r4, temp_r5, temp_r6) == 0) {
        func_02143468(&data_0216e260, &data_0216e244, &data_0216e220, 0xB7);
    }
    if ((new_var = func_0211697c(temp_r4, temp_r5, temp_r6)) == 0) {
        func_0211b8f8(sp0, &data_0216e250);
        return 2;
    }
    *arg2 = (s32) temp_r4;
    *sp4  = (s32) temp_r5;
    *arg4 = (s32) temp_r6;
    return 0;
}
