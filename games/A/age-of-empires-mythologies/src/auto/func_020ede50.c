/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e477c();                    /* extern */
s32 func_020e5810();                                /* extern */
u32 func_020edb90();                             /* extern */
u32 func_020edde8();                                /* extern */
M2C_UNK func_020edf40();               /* extern */
M2C_UNK func_020edfb8();               /* extern */
M2C_UNK func_020ee048();               /* extern */
extern s32 data_02160798;

void func_020ede50(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 temp_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r4 = func_020e5810();
    temp_r0 = func_020edde8();
    switch (temp_r0) {
        case 0:
            temp_r0_2 = func_020edb90(arg1);
            if ((temp_r0_2 >= 2U) && (temp_r0_2 <= 4U)) {
                func_020edf40(temp_r4, arg1, arg2);
                return;
            }
            return;
        case 1:
            func_020edf40(temp_r4, arg1, arg2);
            return;
        case 2:
            func_020edfb8(temp_r4, arg1, arg2);
            return;
        case 3:
            func_020ee048(temp_r4, arg1, arg2);
            return;
        case 4:
            temp_r0_3                                           = 0x30 * temp_r4;
            M2C_FIELD((data_02160798 + temp_r0_3), s8 *, 0x1D)  = 1;
            M2C_FIELD((data_02160798 + temp_r0_3), s32 *, 0x10) = 0;
            M2C_FIELD((data_02160798 + temp_r0_3), s32 *, 0x18) = 0;
            return;
        default:
            func_020e477c(6, 0xFFFE82B6);
            break;
    }
}
