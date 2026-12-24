/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020929ac();
s32 func_0209286c();
s32 func_020927f0(s32 arg0, s32 arg1) {
    s8 *new_var;
    s32 temp_r9;
    u32 var_r6;
    s32 temp_r5;
    s32 var_r5;
    s32 temp_r4;
    u16 temp_r0;
    var_r5 = 1;
    var_r6 = 0;
    if (var_r6 < ((u32) (*((u8 *) (((s8 *) arg0) + 9))))) {
        temp_r4 = arg0 + 8;
        do {
            temp_r0 = *((u16 *) (((s8 *) arg0) + 0xE));
            new_var = ((s8 *) temp_r4) + temp_r0;
            temp_r9 = arg0 + (*((s32 *) (((s8 *) (((*((u16 *) new_var)) * var_r6) + (temp_r4 + temp_r0))) + 4)));
            temp_r5 = var_r5 & func_020929ac(temp_r9, arg1);
            var_r5  = temp_r5 & func_0209286c(temp_r9, arg1);
            var_r6 += 1;
        } while (var_r6 < ((u32) (*((u8 *) (((s8 *) arg0) + 9)))));
    }
    return var_r5;
}
