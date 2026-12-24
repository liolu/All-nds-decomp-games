/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    u8 _p : 7;
    u8 f : 1;
} BF_u8_7_1;

s32 func_0200c384(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0;
    if (arg1 != (((BF_u8_7_1 *) ((s8 *) (var_r0) + (0xD)))->f)) {
        M2C_FIELD(var_r0, u8 *, 0xD) = (u8) ((M2C_FIELD(var_r0, u8 *, 0xD) & ~0x80) | (u8) (arg1 << 7));
        M2C_FIELD(var_r0, s8 *, 0xF) = 0;
        var_r0                       = M2C_FIELD(var_r0, s32 *, 8);
        if (var_r0 != 0) {
            var_r0 = func_0200c384(var_r0, arg1);
        }
    }
    return var_r0;
}
