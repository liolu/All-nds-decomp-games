/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_021095c4();
s32 func_021084d4(s32 arg0) {
    unsigned int new_var2;
    s32 new_var;
    s32 var_r4;
    s32 var_r5;
    u8 temp_r0;
    s8 *new_var3;
    var_r4   = 0;
    new_var2 = 0xD;
    if (arg0 != 0) {
        new_var = *((s32 *) (((s8 *) func_021095c4()) + 0x2F0));
        return new_var & (~1);
    }
    var_r5 = 1;
    if (((s32) (*((u8 *) (((s8 *) func_021095c4()) + new_var2)))) >= 1) {
        do {
            new_var3 = (s8 *) (func_021095c4() + var_r5);
            temp_r0  = *((u8 *) (new_var3 + 0x2D0));
            var_r5 += 1;
            var_r4 |= 1 << temp_r0;
        } while (var_r5 <= ((s32) (*((u8 *) (((s8 *) func_021095c4()) + 0xD)))));
    }
    return var_r4;
}
