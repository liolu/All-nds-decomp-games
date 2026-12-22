/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202a29c(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (M2C_FIELD((arg0 + arg1), u8 *, 0x6B6) != 0) {
        return 0;
    }
    switch (arg1) {                                 /* irregular */
        case 0:
            if ((u32) M2C_FIELD((arg0 + (arg1 * 3)), u8 *, 0xA8B) >= 7U) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
        case 1:
            if ((u32) M2C_FIELD((arg0 + (arg1 * 3)), u8 *, 0xA8B) >= 2U) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            return var_r0_2;
        case 2:
            if ((u32) M2C_FIELD((arg0 + (arg1 * 3)), u8 *, 0xA8B) >= 2U) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            return var_r0_3;
        default:
            return 0;
    }
}
