#include "m2c.h"

extern M2C_UNK data_020f1ea8;

void *func_020902b4(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 0x31U) {
        var_r0 = 0x31;
    }
    return (M2C_UNK *) ((s8 *) &data_020f1ea8 + ((u32) (var_r0 << 0x10) >> 0xC));
}
