#include "m2c.h"

s32 func_0200b028();                                /* extern */
s32 func_0200b03c();                                /* extern */
s32 func_0200b050();                                /* extern */
s32 func_0200b064();                                /* extern */

void func_020833e8(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    M2C_FIELD(arg0, s32 *, 8)    = func_0200b064();
    M2C_FIELD(arg0, s32 *, 0xC)  = func_0200b050();
    M2C_FIELD(arg0, s32 *, 0x10) = func_0200b03c();
    M2C_FIELD(arg0, s32 *, 0x14) = func_0200b028();
    if ((u8) func_0200b064() == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~1) | (var_r0 & 1));
    if ((u8) func_0200b064() == 2) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~2) | ((u32) (var_r0_2 << 0x1F) >> 0x1E));
    if ((u8) func_0200b064() == 3) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~4) | ((u32) (var_r0_3 << 0x1F) >> 0x1D));
}
