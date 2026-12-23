/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                    /* extern */
M2C_UNK func_020799dc();                    /* extern */
M2C_UNK func_02082810();                         /* extern */

void func_0205a858(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    if (arg1 != 0) {
        func_02082810(M2C_FIELD(arg0, u16 *, 0x28C));
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x270);
        if (temp_r0 != 0) {
            func_020799a8(temp_r0, 0x40);
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x274);
        if (temp_r0_2 != 0) {
            func_020799a8(temp_r0_2, 0x40);
        }
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x278);
        if (temp_r0_3 != 0) {
            func_020799a8(temp_r0_3, 0x40);
        }
    } else {
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x270);
        if (temp_r0_4 != 0) {
            func_020799dc(temp_r0_4, 0x40);
        }
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x274);
        if (temp_r0_5 != 0) {
            func_020799dc(temp_r0_5, 0x40);
        }
        temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x278);
        if (temp_r0_6 != 0) {
            func_020799dc(temp_r0_6, 0x40);
        }
    }
}
