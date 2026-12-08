/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_ov000_02113738(s32, u32);                    /* extern */

void func_ov000_021264f0(void *arg0, u32 arg1, u32 arg2) {
    s32 var_r4;
    u32 var_r5;

    var_r5 = arg2;
    var_r4 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x10) * 0x10);
    if (var_r5 <= arg1) {
        return;
    }
    do {
        var_r5 -= 0x10;
        var_r4 -= 0x10;
        func_ov000_02113738(var_r4, var_r5);
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) - 1);
        M2C_FIELD(arg0, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 4) + 1);
    } while (var_r5 > arg1);
}
