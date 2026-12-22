#include "m2c.h"

s32 func_0202a7e0(s32 arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_ip;
    s32 temp_r1;
    s32 var_ip;
    s32 var_r3;

    if (!(arg0 & 0x40000)) {
        temp_ip = *arg2;
        if ((s32) *arg3 > temp_ip) {
            *arg3 = temp_ip;
        }
    }
    if (arg0 & 0x400) {
        var_ip = M2C_FIELD(arg1, s32 *, 4);
    } else {
        var_ip = 0xE;
    }
    var_r3 = *arg3 * var_ip;
    if (arg0 & 0x800) {
        var_r3 += M2C_FIELD(arg1, s32 *, 0xC);
    }
    if (arg0 & 0x1000) {
        var_r3 += 0x10;
    }
    temp_r1 = var_r3 + 7;
    return (s32) (temp_r1 + ((u32) (temp_r1 >> 2) >> 0x1D)) >> 3;
}
