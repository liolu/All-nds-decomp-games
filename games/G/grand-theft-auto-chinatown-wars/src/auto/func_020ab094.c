/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020b2d18();                       /* extern */
void *func_020b2ec8();                /* extern */
extern M2C_UNK data_021ebff0;

s32 func_020ab094(s32 arg0, s32 arg1) {
    s32 var_r0;
    u32 temp_r0;
    u32 var_r4;

    temp_r0 = func_020b2d18(&data_021ebff0);
    var_r4  = 0;
    if (temp_r0 != 0) {
    loop_2:
        if (arg1 == M2C_FIELD(func_020b2ec8(&data_021ebff0, var_r4), u16 *, 2)) {
            var_r0 = 1;
            if (M2C_FIELD(func_020b2ec8(&data_021ebff0, var_r4), u8 *, 7) & 1) {
                return 0;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return var_r0;
        }
        var_r4 += 1;
        if (var_r4 >= temp_r0) {
            goto block_6;
        }
        goto loop_2;
    }
block_6:
    var_r0 = 0;
    return var_r0;
}
