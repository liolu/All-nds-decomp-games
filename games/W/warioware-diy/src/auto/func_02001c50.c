/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02001c50(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r1;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 != -1) {
        M2C_FIELD(arg0, s32 *, 0) = temp_r3;
        M2C_FIELD(arg0, s32 *, 4) = -1;
        var_r1                    = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        var_r1                       = M2C_FIELD(arg0, s32 *, 0xC) + arg1;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = var_r1;
}
