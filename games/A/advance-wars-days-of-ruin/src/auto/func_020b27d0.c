#include "m2c.h"

s32 func_020946d0();                                /* extern */
s32 func_020b1b1c();                    /* extern */
M2C_UNK func_020b1c90();                         /* extern */
s32 func_020b2754();                   /* extern */
extern void *data_02101e88;
extern void *data_02128690;

s32 func_020b27d0(s32 arg0) {
    u16 temp_r5;
    u16 temp_r6;

    temp_r5 = M2C_FIELD(data_02101e88, u16 *, 0);
    temp_r6 = M2C_FIELD(data_02101e88, u16 *, 2);
    if (func_020946d0() != 0) {
        return 0;
    }
    if (M2C_FIELD(data_02101e88, u8 *, 0x12) == 0) {
        return 0;
    }
    if (func_020b1b1c(arg0, 1) == 0) {
        return 0;
    }
    if (func_020b2754(arg0, temp_r5, temp_r6) == 0) {
        return 0;
    }
    if (M2C_FIELD(data_02128690, s32 *, 0xC) == arg0) {
        return 0;
    }
    if (func_020b1b1c(arg0, 0x400) != 0) {
        return 0;
    }
    func_020b1c90(arg0);
    return 1;
}
