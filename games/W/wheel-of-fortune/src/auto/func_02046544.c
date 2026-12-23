/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02046544(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r1;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC) - temp_r3;
    temp_r2 = (s32) (temp_r4 + ((u32) (temp_r4 >> 1) >> 0x1E)) >> 2;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0) - temp_r3;
    var_r1  = arg1 + ((s32) (temp_r5 + ((u32) (temp_r5 >> 1) >> 0x1E)) >> 2);
    if (var_r1 < 0) {
        var_r1 += temp_r2;
    } else if (var_r1 >= temp_r2) {
        var_r1 -= temp_r2;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r3 + (var_r1 * 4));
}
