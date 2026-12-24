/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d318();
extern u16 data_021717c6;
s16 func_02019340(void) {
    s16 var_r2;
    u16 *new_var;
    u32 var_r4;
    s16 var_r5;
    s32 temp_r0;
    u16 *var_r3;
    u16 temp_r6;
    var_r4  = 0x5DD;
    var_r5  = 0;
    temp_r0 = func_0213d318();
    var_r2  = 1;
    var_r3  = &data_021717c6;
    do {
        new_var = &(*var_r3);
        if ((1 << (var_r2 - 1)) & temp_r0) {
            temp_r6 = *new_var;
            if (((u32) temp_r6) < var_r4) {
                var_r4 = (u32) temp_r6;
                var_r5 = var_r2;
            }
        }
        var_r2 += 1;
        var_r3 = (u16 *) (((s8 *) var_r3) + 2);
    } while (((s32) var_r2) < 0x10);
    return var_r5;
}
