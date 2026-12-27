#include "m2c.h"

s32 func_ov002_021a7998(void *arg0, s32 arg1) {
    s32 temp_r1;
    u8 temp_r2;
    u8 var_r3;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x20);
    var_r3  = M2C_FIELD(arg0, u8 *, 0x22);
    temp_r1 = temp_r2 + arg1;
    if (temp_r1 <= (s32) var_r3) {
        return temp_r1;
    }
    if (temp_r2 == var_r3) {
        var_r3 = M2C_FIELD(arg0, u8 *, 0x23);
    }
    return (s32) var_r3;
}
