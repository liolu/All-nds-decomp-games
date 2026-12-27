/* compiler: 1.2/base -O2,p */
#include "m2c.h"

s16 func_020381dc();           /* extern */
s32 func_020ae2b8();                           /* extern */
extern M2C_UNK data_02155eac;
extern M2C_UNK data_02155eb0;

s32 func_02038178(M2C_UNK arg0, s32 arg1) {
    s16 sp0;
    u32 var_lr;

    var_lr = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_02155eac + (var_lr * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_02155eb0 + (var_lr * 8)));
    }
    var_lr += 1;
    if (var_lr >= 0x13U) {
        sp0 = func_020381dc(arg0, arg1, 0);
        return func_020ae2b8(&sp0);
    }
    goto loop_1;
}
