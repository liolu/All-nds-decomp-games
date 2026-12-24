/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020303a4(s32 arg0) {
    s32 var_r0;

    if (M2C_FIELD(*M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                  0x1C)(M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14)) == 0x11) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        if (M2C_FIELD(*M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                      0x1C)(M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14)) == 0xF) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 == 0) {
        if (M2C_FIELD(*M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                      0x1C)(M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14)) == 0x10) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
