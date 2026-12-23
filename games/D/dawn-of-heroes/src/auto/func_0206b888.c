/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020622ec();                    /* extern */
s32 func_02063358();                                /* extern */
u32 func_0206b598();                             /* extern */
u32 func_0206b820();                                /* extern */
M2C_UNK func_0206b978();               /* extern */
M2C_UNK func_0206b9f0();               /* extern */
M2C_UNK func_0206ba80();               /* extern */
extern s32 data_020c4c60;

void func_0206b888(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 temp_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r4 = func_02063358();
    temp_r0 = func_0206b820();
    switch (temp_r0) {
        case 0:
            temp_r0_2 = func_0206b598(arg1);
            if ((temp_r0_2 >= 2U) && (temp_r0_2 <= 4U)) {
                func_0206b978(temp_r4, arg1, arg2);
                return;
            }
            return;
        case 1:
            func_0206b978(temp_r4, arg1, arg2);
            return;
        case 2:
            func_0206b9f0(temp_r4, arg1, arg2);
            return;
        case 3:
            func_0206ba80(temp_r4, arg1, arg2);
            return;
        case 4:
            temp_r0_3                                           = 0x30 * temp_r4;
            M2C_FIELD((data_020c4c60 + temp_r0_3), s8 *, 0x1D)  = 1;
            M2C_FIELD((data_020c4c60 + temp_r0_3), s32 *, 0x10) = 0;
            M2C_FIELD((data_020c4c60 + temp_r0_3), s32 *, 0x18) = 0;
            return;
        default:
            func_020622ec(6, 0xFFFE82B6);
            break;
    }
}
