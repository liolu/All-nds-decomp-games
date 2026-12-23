/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201ad10(void *arg0, void *arg1) {
    s8 var_r3;

    M2C_FIELD(arg1, s32 *, 0) = 0x1048;
    if (M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg0, s32 *, 0xC)) {
        var_r3                      = 0;
        M2C_FIELD(arg1, s8 *, 0x15) = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x10) >= (s32) M2C_FIELD(arg0, s32 *, 4)) {
            var_r3 = 1;
        }
        M2C_FIELD(arg1, s8 *, 0x14) = var_r3;
        return;
    }
    M2C_FIELD(arg1, s8 *, 0x15)  = 1;
    M2C_FIELD(arg1, s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg1, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
}
