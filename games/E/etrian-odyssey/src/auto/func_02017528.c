/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020e8590;
extern u8 data_020e9520;

void func_02017528(void) {
    s32 var_r3;
    u8 *var_r1;

    var_r1 = &data_020e9520;
    var_r3 = 0;
loop_1:
    if (*var_r1 == 0) {
        M2C_FIELD(&data_020e8590, s32 *, 0x2C) = var_r3;
        (&data_020e9520)[var_r3]               = 1;
        return;
    }
    var_r3 += 1;
    var_r1 += 1;
    if (var_r3 >= 0x40) {
        return;
    }
    goto loop_1;
}
