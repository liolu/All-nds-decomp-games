#include "m2c.h"

s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;

s32 func_020195cc(void) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (((s32) data_0215cc65 >= 3) && (data_0215cc65 != 5)) {
        return -1;
    }
    if (M2C_FIELD(&data_0215a150, s8 *, 6) == 0) {
        return 0x10F;
    }
    if (func_0204025c(0x342) != 0) {
        if (func_0204025c(0x773) == 1) {
            var_r0_3 = 0x110;
        } else {
            var_r0_3 = 0x113;
        }
        return var_r0_3;
    }
    if (M2C_FIELD(&data_0215a150, s8 *, 6) == 4) {
        if (func_0204025c(0x11) == 1) {
            var_r0_2 = 0x10D;
        } else {
            var_r0_2 = 0x10E;
        }
        return var_r0_2;
    }
    if (M2C_FIELD(&data_0215a150, s8 *, 6) == 1) {
        if (func_0204025c(0x12) == 1) {
            var_r0 = 0x111;
        } else {
            var_r0 = 0x112;
        }
        return var_r0;
    }
    if ((u32) (u8) (s8) (M2C_FIELD(&data_0215a150, s8 *, 6) - 2) <= 1U) {
        return 0x114;
    }
    return -1;
}
