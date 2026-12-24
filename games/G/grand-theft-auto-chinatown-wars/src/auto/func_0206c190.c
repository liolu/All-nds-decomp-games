/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206c190(void *arg0, s32 arg1) {
    s32 var_r0;
    int new_var2;
    s32 var_r2;
    unsigned int new_var3;
    u8 temp_r4;
    int new_var;
    u8 var_r5;
    temp_r4  = *((u8 *) (((s8 *) arg0) + 0x8D));
    new_var  = 4;
    new_var3 = 0U;
    var_r2   = 0;
    var_r5   = 0;
    new_var2 = 0x88;
    if (((u32) temp_r4) > new_var3) {
    loop_2:
        var_r0 = *((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + new_var2)))) + (var_r5 * new_var)));

        if (var_r0 != 0) {
            if (var_r2 != arg1) {
                var_r2 += 1;
                goto block_5;
            }
        } else {
        block_5:
            var_r5 += 1;

            if (((u32) var_r5) >= ((u32) temp_r4)) {
                goto block_6;
            }
            goto loop_2;
        }
    } else {
    block_6:
        var_r0 = 0;
    }
    return var_r0;
}
