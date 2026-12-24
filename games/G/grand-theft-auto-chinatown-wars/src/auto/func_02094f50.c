/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094f20();
void func_02094ddc();
void func_02094dc4();
void func_020951a4();
s32 func_020b5a98();
void func_020b5a50();
extern s32 data_027e02d0;
void func_02094f50(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    int new_var;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    if ((func_02094f20(arg0) != 0) || ((*((u8 *) (((s8 *) arg0) + 0x2A))) == 0)) {
        *((u8 *) (((s8 *) arg0) + 0x29)) = 1U;
        *((u8 *) (((s8 *) arg0) + 0x28)) = 1U;
        *((s8 *) (((s8 *) arg0) + 0x2E)) = 0;
        *((s8 *) (((s8 *) arg0) + 0x2D)) = 0;
        func_02094ddc(arg0);
        func_02094dc4(arg0);
        return;
    }
    func_020951a4(arg0);
    temp_r0 = *((s32 *) (((s8 *) arg0) + 0x34));
    if (temp_r0 != 0) {
        func_020b5a98(temp_r0, 0);
    }
    temp_r0_2 = *((s32 *) (((s8 *) arg0) + 0x38));
    if (temp_r0_2 != 0) {
        func_020b5a98(temp_r0_2, 0);
    }
    if ((*((u8 *) (((s8 *) arg0) + 0x29))) == 0) {
        if ((*((u8 *) (((s8 *) arg0) + 0x2B))) != 0) {
            temp_r0_3                      = (*((s32 *) (((s8 *) arg0) + 4))) + 8;
            *((s32 *) (((s8 *) arg0) + 4)) = temp_r0_3;
            if (temp_r0_3 >= 8) {
                *((s32 *) (((s8 *) arg0) + 4))   = 8;
                *((u8 *) (((s8 *) arg0) + 0x2B)) = 0U;
            }
            goto block_14;
        }
        if (((s32) data_027e02d0) > ((s32) (*((s32 *) (((s8 *) arg0) + 0))))) {
            temp_r1                        = (*((s32 *) (((s8 *) arg0) + 4))) - 8;
            *((s32 *) (((s8 *) arg0) + 4)) = temp_r1;
            if (temp_r1 < (new_var = 0xFFFFFEC0)) {
                *((u8 *) (((s8 *) arg0) + 0x29)) = 1U;
                return;
            }
        }
        goto block_14;
    }
block_14:
    if ((*((u8 *) (((s8 *) arg0) + 0x28))) == 0) {
        if ((*((u8 *) (((s8 *) arg0) + 0x2C))) != 0) {
            temp_r0_4                         = (*((s32 *) (((s8 *) arg0) + 0x18))) + 8;
            *((s32 *) (((s8 *) arg0) + 0x18)) = temp_r0_4;
            if (temp_r0_4 >= 8) {
                *((s32 *) (((s8 *) arg0) + 0x18)) = 8;
                *((u8 *) (((s8 *) arg0) + 0x2C))  = 0U;
                *((s32 *) (((s8 *) arg0) + 0x14)) = (s32) (data_027e02d0 + 0x3C);
            }
            goto block_21;
        }
        if (((s32) data_027e02d0) > ((s32) (*((s32 *) (((s8 *) arg0) + 0x14))))) {
            temp_r1_2                         = (*((s32 *) (((s8 *) arg0) + 0x18))) + 0x18;
            *((s32 *) (((s8 *) arg0) + 0x18)) = temp_r1_2;
            if (temp_r1_2 > 0x140) {
                *((u8 *) (((s8 *) arg0) + 0x28)) = 1U;
                return;
            }
        }
        goto block_21;
    }

block_21:
    temp_r0_5 = *((s32 *) (((s8 *) arg0) + 0x34));

    if (temp_r0_5 != 0) {
        func_020b5a50(temp_r0_5, *((s32 *) (((s8 *) arg0) + 4)), *((s32 *) (((s8 *) arg0) + 8)));
    }
    temp_r0_6 = *((s32 *) (((s8 *) arg0) + 0x38));
    if (temp_r0_6 != 0) {
        func_020b5a50(temp_r0_6, *((s32 *) (((s8 *) arg0) + 0x18)), *((s32 *) (((s8 *) arg0) + 0x1C)));
    }
}
