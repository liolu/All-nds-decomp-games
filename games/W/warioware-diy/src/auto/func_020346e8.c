/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_020346e8(void *arg0, s32 arg1) {
    s32 var_r3;

    var_r3                       = 0x7800;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (arg1 * 0x7800);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg1 - 1);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) & 1) {
            var_r3 = 0x5000;
        } else {
            var_r3 = 0xA000;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r3;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
}
