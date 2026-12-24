#include "m2c.h"

extern M2C_UNK data_020c843c;

u16 func_02070250(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 0) {
        var_r0 = 0;
    } else if (var_r0 > 0x20) {
        var_r0 = 0x20;
    }
    return *((u16 *) ((s8 *) &data_020c843c + (var_r0 * 2)));
}
