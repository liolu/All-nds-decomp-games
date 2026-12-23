/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

s32 func_0200d57c();                   /* extern */

void func_0200d4f8(void *arg0) {
    u32 var_r4;
    void *temp_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0x1F;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    do {
        temp_r5                         = arg0 + (var_r4 << 5);
        M2C_FIELD(temp_r5, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r5, s32 *, 0xE8) = func_0200d57c(0x1F - ((var_r4 + 1) * 8), 1, 0x1F);
        M2C_FIELD(temp_r5, s32 *, 0xE4) = 0;
        M2C_FIELD(temp_r5, s8 *, 0xF0)  = 0;
        M2C_FIELD(temp_r5, s32 *, 0xF4) = 0;
        M2C_FIELD(temp_r5, s32 *, 0xF8) = 0;
        M2C_FIELD(temp_r5, s8 *, 0x100) = 0;
        var_r4 += 1;
        M2C_FIELD(temp_r5, s32 *, 0xFC) = 0;
    } while (var_r4 < 3U);
}
