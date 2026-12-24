/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212fbb8();
s32 func_0212fd34(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 var_ip;
    s32 temp_r1;
    u32 var_r5;
    s32 var_r7;
    s32 temp_r2;
    s32 sp8;
    M2C_UNK sp4;
    s32 temp_r0;
    sp4    = arg0;
    var_r7 = 1;
    sp4    = (temp_r0 = arg0 + 0x24);
    if (((u16) ((*((u16 *) (((s8 *) temp_r0) + 0x12))) & 1)) != 0) {
        var_r7 = 0;
    }
    var_ip = (void *) 0;
    var_r5 = -1U;
    sp8    = 0;
    var_r4 = *((void **) (((s8 *) sp4) + 4));
    if (var_r4 != 0) {
    loop_4:
        temp_r1 = var_r4 + 0x10;

        temp_r2 = (((*((u32 *) (((s8 *) var_r4) + 4))) + temp_r1) - arg1) & (~(arg2 - 1));
        if (((((s32) (temp_r2 - temp_r1)) < 0) || (var_r5 <= (*((u32 *) (((s8 *) var_r4) + 4))))) ||
            (((var_r5 = *((u32 *) (((s8 *) var_r4) + 4)), var_ip = var_r4, sp8 = temp_r2, var_r7 == 0)) &&
             ((*((u32 *) (((s8 *) var_r4) + 4))) != arg1))) {
            var_r4 = *((void **) (((s8 *) var_r4) + 8));
            if (var_r4 != 0) {
                goto loop_4;
            }
        }
    }
    if (var_ip != 0) {
        return func_0212fbb8((s32) sp4, (s32) var_ip, sp8, arg1, 1);
    }
    return 0;
}
