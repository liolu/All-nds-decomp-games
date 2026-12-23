/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129808();                        /* extern */

void func_02044ccc(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    s32 var_r4;
    u32 var_r2;
    void *var_r3;

    var_r1 = 0;
    var_r4 = M2C_FIELD(arg0, s32 *, 0);
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        var_r4 += M2C_FIELD(var_r3, s32 *, 8);
        temp_r0 = M2C_FIELD(var_r3, s32 *, 0xC);
        var_r3 += 8;
        var_r1 += temp_r0;
    } while (var_r2 < 2U);
    if (var_r1 != 0) {
        var_r4 += func_02129808((var_r4 * var_r1) + 0x32, 0x64);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r4;
}
