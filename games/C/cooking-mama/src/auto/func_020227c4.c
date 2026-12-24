/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s32 func_0202f7e0();
s32 func_02019290();
s32 func_020227c4(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_r2;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r6;
    s32 var_r4;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s32 temp_r1;

    var_r4  = 3;
    temp_r6 = func_020197fc(arg0, arg1, arg2);
    temp_r0 = func_0202f7e0();
    if (arg0 == 0) {
        temp_r2 = M2C_FIELD(temp_r6, s16 *, 0x16);
        if ((u32) (u16) (s16) (temp_r2 - 1) <= 1U) {
            temp_r1   = temp_r0 + (arg1 * 2);
            temp_r0_2 = M2C_FIELD(temp_r1, s8 *, 0xD);
            if (temp_r0_2 == 0x64) {
                var_r4 = 0;
            } else if ((s32) temp_r0_2 >= 0x50) {
                var_r4 = 1;
            } else if ((s32) temp_r0_2 >= 0x3C) {
                var_r4 = 2;
            } else if ((s32) temp_r0_2 < 0) {
                if ((u32) M2C_FIELD(temp_r1, u8 *, 0xC) > 0xFU) {
                    var_r4 = 4;
                }
            }
        } else if (temp_r2 == 3) {
            temp_r0_3 = M2C_FIELD((temp_r0 + (arg1 * 2)), s8 *, 0xD);
            if (temp_r0_3 == 0x64) {
                var_r4 = 0;
            } else if ((s32) temp_r0_3 >= 0x50) {
                var_r4 = 1;
            } else if ((s32) temp_r0_3 >= 0x3C) {
                var_r4 = 2;
            }
        }
    } else {
        temp_r0_4 = func_02019290();
        if (temp_r0_4 == 0x64) {
            var_r4 = 0;
        } else if (temp_r0_4 >= 0x50) {
            var_r4 = 1;
        } else if (temp_r0_4 >= 0x3C) {
            var_r4 = 2;
        }
    }
    return var_r4;
}
