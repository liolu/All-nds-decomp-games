/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0209974c(s32);                             /* extern */
extern M2C_UNK data_020c8280;

void func_02099a48(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= 0x10) {
        return;
    }
    if (func_0209974c(*((M2C_UNK *) ((s8 *) &data_020c8280 + (arg0 * 4)))) != 0) {
        *((M2C_UNK *) ((s8 *) &data_020c8280 + (arg0 * 4))) = 0;
    }
}
