#include "m2c.h"

extern M2C_UNK data_02096bd8;

s32 func_0205dd28(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((*((u16 *) ((s8 *) &data_02096bd8 + (arg0 * 0x14))) & 0xF) == 5) {
        var_r0 = 1;
    }
    return var_r0;
}
