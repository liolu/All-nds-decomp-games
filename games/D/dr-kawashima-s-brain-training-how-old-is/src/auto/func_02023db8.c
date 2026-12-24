/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02023d58();
s32 func_02023db8(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r0;
    u32 var_r5;
    u32 temp_r4;
    s8 *new_var;
    temp_r4 = *((M2C_UNK *) arg2);
    var_r5  = 0;
    new_var = (s8 *) arg1;
    if (var_r5 < temp_r4) {
    loop_1:
        *((s8 *) (new_var + var_r5)) = (s8) func_02023d58();

        temp_r0 = *((u8 *) (new_var + var_r5));
        if ((temp_r0 == 0xD) || (temp_r0 == 0xA)) {
            *((M2C_UNK *) arg2) = (u32) (var_r5 + 1);
        } else {
            var_r5 += 1;
            if (var_r5 < temp_r4) {
                goto loop_1;
            }
        }
    }
    return 0;
}
