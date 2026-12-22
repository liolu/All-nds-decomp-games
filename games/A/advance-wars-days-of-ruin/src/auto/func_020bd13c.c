#include "m2c.h"

s32 func_020947c0();                                /* extern */
s32 func_020bdecc();                        /* extern */
s32 func_020bdf50();                        /* extern */
s32 func_020bdf7c();                        /* extern */
extern void *data_02101e88;

s32 func_020bd13c(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    u16 temp_r5;
    u16 temp_r6;

    temp_r5 = M2C_FIELD(data_02101e88, u16 *, 0);
    temp_r6 = M2C_FIELD(data_02101e88, u16 *, 2);
    if (func_020947c0() != 0) {
        return 0;
    }
    if (M2C_FIELD(data_02101e88, u8 *, 0x12) == 0) {
        return 0;
    }
    if (func_020bdecc(temp_r5, temp_r6) != 0) {
        if (M2C_FIELD(data_02101e88, u8 *, 0x14) != 0) {
            var_r0_3 = 0x10;
        } else {
            var_r0_3 = 0x1000;
        }
        return var_r0_3;
    }
    if (func_020bdf7c(temp_r5, temp_r6) != 0) {
        if (M2C_FIELD(data_02101e88, u8 *, 0x14) != 0) {
            var_r0_2 = 0x100;
        } else {
            var_r0_2 = 0x1000;
        }
        return var_r0_2;
    }
    if ((arg0 != 0) && (func_020bdf50(temp_r5, temp_r6) != 0)) {
        if (M2C_FIELD(data_02101e88, u8 *, 0x14) != 0) {
            var_r0 = 0x40;
        } else {
            var_r0 = 0x20;
        }
        return var_r0;
    }
    return 0x1000;
}
