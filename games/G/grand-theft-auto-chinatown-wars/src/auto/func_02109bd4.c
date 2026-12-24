/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021006d4();                    /* extern */
s32 func_0210172c();                                /* extern */
u32 func_02109914();                             /* extern */
u32 func_02109b6c();                                /* extern */
M2C_UNK func_02109cc4();               /* extern */
M2C_UNK func_02109d3c();               /* extern */
M2C_UNK func_02109dcc();               /* extern */
extern s32 data_021f29e4;

void func_02109bd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_3;
    s32 temp_r4;
    u32 temp_r0;
    u32 temp_r0_2;

    temp_r4 = func_0210172c();
    temp_r0 = func_02109b6c();
    switch (temp_r0) {
        case 0:
            temp_r0_2 = func_02109914(arg1);
            if ((temp_r0_2 >= 2U) && (temp_r0_2 <= 4U)) {
                func_02109cc4(temp_r4, arg1, arg2);
                return;
            }
            return;
        case 1:
            func_02109cc4(temp_r4, arg1, arg2);
            return;
        case 2:
            func_02109d3c(temp_r4, arg1, arg2);
            return;
        case 3:
            func_02109dcc(temp_r4, arg1, arg2);
            return;
        case 4:
            temp_r0_3                                           = 0x30 * temp_r4;
            M2C_FIELD((data_021f29e4 + temp_r0_3), s8 *, 0x1D)  = 1;
            M2C_FIELD((data_021f29e4 + temp_r0_3), s32 *, 0x10) = 0;
            M2C_FIELD((data_021f29e4 + temp_r0_3), s32 *, 0x18) = 0;
            return;
        default:
            func_021006d4(6, 0xFFFE82B6);
            break;
    }
}
