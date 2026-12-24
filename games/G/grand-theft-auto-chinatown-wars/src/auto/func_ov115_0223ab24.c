/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2d18();
s32 func_020b2ec8();
void func_020619f0();
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021ebff0;

s32 func_ov115_0223ab24(void) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    u8 temp_r1;

    sp4     = 0;
    temp_r0 = func_020b2d18(&data_021ebff0);
    sp0     = temp_r0;
    var_r5  = temp_r0 - 1;
    if (var_r5 >= 0) {
    loop_2:
        temp_r0_2 = func_020b2ec8(&data_021ebff0, var_r5);
        if ((temp_r0_2 != 0) && (temp_r1 = M2C_FIELD(temp_r0_2, u8 *, 7), ((temp_r1 & 1) != 0))) {
            if (M2C_FIELD(&data_021e263c, u8 *, 0xF) != 0) {
                if (temp_r1 & 2) {
                    sp4 = temp_r0_2;
                } else {
                    goto block_8;
                }
            } else {
                sp4 = temp_r0_2;
            }
        } else {
        block_8:
            var_r5 -= 1;
            if (var_r5 >= 0) {
                goto loop_2;
            }
        }
    }
    if ((sp4 == 0) && (sp0 > 0)) {
        sp4 = func_020b2ec8(&data_021ebff0, 0);
        func_020619f0(&data_021e1a48, 0);
    }
    return sp4;
}
