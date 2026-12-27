/* compiler: 1.2/base -O2,p */
#include "m2c.h"

s16 func_0203a4d8();           /* extern */
s32 func_020b2e68();                           /* extern */
extern M2C_UNK data_0215f27c;
extern M2C_UNK data_0215f280;

s32 func_0203a474(M2C_UNK arg0, s32 arg1) {
    s16 sp0;
    u32 var_lr;

    var_lr = 0;
loop_1:
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_0215f27c + (var_lr * 8)))) {
        return *((M2C_UNK *) ((s8 *) &data_0215f280 + (var_lr * 8)));
    }
    var_lr += 1;
    if (var_lr >= 0x13U) {
        sp0 = func_0203a4d8(arg0, arg1, 0);
        return func_020b2e68(&sp0);
    }
    goto loop_1;
}
