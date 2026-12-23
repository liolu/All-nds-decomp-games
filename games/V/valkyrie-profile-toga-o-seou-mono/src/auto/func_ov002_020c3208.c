#include "m2c.h"

void func_ov002_020c3208(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x3CU) {
        var_r1 = 0x3C;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0xC4) < var_r1) {
        M2C_FIELD(arg0, u8 *, 0xC4) = (u8) var_r1;
    }
}
