/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203a3c0();
s32 func_01ff8a58();
u32 func_02038668(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r1;
    u32 var_r2;

    var_r0 = func_01ff8a58(func_0203a3c0(arg1));
    var_r2 = 0;
loop_1:
    temp_r1 = ((u32) * (s32 *) ((s8 *) arg1 + (var_r2 & ~3)) >> (7 * (var_r2 & 3))) & 0x7F;
    if ((u32) var_r0 >= temp_r1) {
        var_r2 += 1;
        var_r0 -= temp_r1;
        if (var_r2 < 0x14U) {
            goto loop_1;
        }
    }
    return var_r2;
}
