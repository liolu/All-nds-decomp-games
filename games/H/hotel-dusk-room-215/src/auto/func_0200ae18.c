/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_020d056c();                    /* extern */
extern M2C_UNK data_020ddf8c;
extern M2C_UNK data_020ddf90;

void func_0200ae18(M2C_UNK arg0, s32 *arg1) {
    s32 var_r5;

    if (arg1 == NULL) {
        return;
    }
    *arg1  = -1;
    var_r5 = 0;
loop_3:
    if (func_020d056c(*((M2C_UNK *) ((s8 *) &data_020ddf8c + (var_r5 * 8))), arg0) == 0) {
        *arg1 = *((M2C_UNK *) ((s8 *) &data_020ddf90 + (var_r5 * 8)));
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 0x24) {
        return;
    }
    goto loop_3;
}
