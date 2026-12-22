#include "m2c.h"

void func_0203b308(s32 *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r1;

    temp_r3 = *arg0 * arg1;
    var_r1  = (s32) (temp_r3 + ((u32) (temp_r3 >> 0xB) >> 0x14)) >> 0xC;
    *arg0   = var_r1;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
    }
    if (var_r1 < 0) {
        *arg0 = 0;
    }
}
