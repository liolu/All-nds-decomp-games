#include "m2c.h"

extern M2C_UNK data_0215dba4;

u8 func_020e4b28(s32 arg0) {
    u8 var_r0;

    if (((u32) (*((M2C_UNK *) ((s8 *) &data_0215dba4 + (arg0 * 0x118))) << 0x10) >> 0x18) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
