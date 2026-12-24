/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d318();
s32 func_02140494(void *arg0) {
    u16 *new_var;
    u16 var_r6;
    u16 var_r3;
    unsigned int var_r0;
    s32 temp_r0;
    M2C_UNK sp0;
    sp0     = arg0;
    temp_r0 = func_0213d318();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r3  = 0;
    new_var = (u16 *) (((s8 *) sp0) + 4);
    var_r6  = *new_var;
loop_3:
    if ((temp_r0 & (1 << (var_r6 - 1))) && ((*new_var) != var_r6)) {
        *new_var = var_r6;
    } else {
        var_r3 += 1;
        if (0x10 == var_r6) {
            var_r0 = 1;
        } else {
            var_r0 = var_r6 + 1;
        }
        var_r6 = var_r0;
        if (((u32) var_r3) < 0x10U) {
            goto loop_3;
        }
    }

    return 1;
}
