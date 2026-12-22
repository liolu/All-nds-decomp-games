/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02025148();                                /* extern */
s32 func_ov030_02216b88(); /* extern */

void func_020251ac(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02025148() == 0) {
        M2C_FIELD(arg0, s8 *, 0xFC7) = 1;
        return;
    }
    if (func_ov030_02216b88(arg1, arg2, arg3) == 0) {
        M2C_FIELD(arg0, s8 *, 0xFC7) = 1;
    }
}
