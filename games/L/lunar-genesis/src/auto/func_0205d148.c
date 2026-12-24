#include "m2c.h"

extern M2C_UNK data_02096bda;

u16 func_0205d148(s32 arg0) {
    s32 var_r0;

    var_r0 = *((u16 *) ((s8 *) &data_02096bda + (arg0 * 0x14))) - 0x100;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return (u16) var_r0;
}
