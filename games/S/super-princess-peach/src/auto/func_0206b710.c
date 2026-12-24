/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0206b710(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;

    temp_r0 = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r0 == 8) || ((u32) (temp_r0 - 0x23) <= 3U)) {
        temp_r1 = M2C_FIELD(arg1, s32 *, 0x10);
        if (temp_r1 & 0x200) {
            if (arg2 & 1) {
                var_r0_4 = 1;
            } else {
                var_r0_4 = 0;
            }
            return var_r0_4;
        }
        if (temp_r1 & 0x100) {
            if (arg2 & 2) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            return var_r0_3;
        }
        if (temp_r1 & 0x400) {
            if (arg2 & 4) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        }
        if (temp_r1 & 0x800) {
            if (arg2 & 8) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        }
        return 1;
    }
    return 0;
}
