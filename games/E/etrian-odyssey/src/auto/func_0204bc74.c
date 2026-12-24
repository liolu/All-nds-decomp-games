/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200771c(s32, M2C_UNK *, s32);         /* extern */
s32 func_020120fc();                                /* extern */
extern M2C_UNK data_020f07d6;

s32 func_0204bc74(s32 arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return 0;
    }
    temp_r0 = func_020120fc();
    func_0200771c(arg0, &data_020f07d6, temp_r0 * 2);
    *((u16 *) ((s8 *) &data_020f07d6 + (temp_r0 * 2))) = 0;
    return 1;
}
