/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

s32 func_020d09c0();                    /* extern */
extern M2C_UNK data_020ded04;
extern M2C_UNK data_020ded08;

void func_0200ad58(M2C_UNK arg0, s32 *arg1) {
    s32 var_r5;

    if (arg1 == NULL) {
        return;
    }
    *arg1  = -1;
    var_r5 = 0;
loop_3:
    if (func_020d09c0(*((M2C_UNK *) ((s8 *) &data_020ded04 + (var_r5 * 8))), arg0) == 0) {
        *arg1 = *((M2C_UNK *) ((s8 *) &data_020ded08 + (var_r5 * 8)));
        return;
    }
    var_r5 += 1;
    if (var_r5 >= 0x24) {
        return;
    }
    goto loop_3;
}
