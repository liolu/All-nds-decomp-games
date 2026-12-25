/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020d474c(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r2;
    s32 temp_r1;
    s32 var_r1;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x18);
    temp_r2 = M2C_FIELD(temp_r3, u16 *, 0x1C);
    if (arg1 != 0) {
        var_r2 = temp_r2 & ~1;
    } else {
        var_r2 = temp_r2 | 1;
    }
    M2C_FIELD(temp_r3, u16 *, 0x1C) = var_r2;
    M2C_FIELD(arg0, s16 *, 0x1C)    = 0;
    temp_r1                         = M2C_FIELD(arg0, u8 *, 0x14);
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~1;
    } else {
        var_r1 = temp_r1 | 1;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = var_r1;
}
