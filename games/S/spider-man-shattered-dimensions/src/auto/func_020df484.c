/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215e0c4;

s32 func_020df484(void) {
    s32 var_r0;

    var_r0 = 1;
    if (M2C_FIELD(&data_0215e0c4, u16 *, 6) & 1) {
        return 0;
    }
    if (!(M2C_FIELD(&data_0215e0c4, u16 *, 6) & 2)) {
        if (0x400 & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
            return 0xA;
        }
        if (0x800 & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
            return 0xB;
        }
        if (0x200 & M2C_FIELD(&data_0215e0c4, u16 *, 6)) {
            return 9;
        }
        if (M2C_FIELD(&data_0215e0c4, u16 *, 6) & 0x100) {
            return 8;
        }
        var_r0 = 0xE;
        /* Duplicate return node #12. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
