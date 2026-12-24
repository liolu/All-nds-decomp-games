/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();
s32 func_020ac0cc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void **var_r0;

    temp_r0 = func_020a74b8(arg0);
    if (arg1 != 0xC) {
        var_r0 = M2C_FIELD((temp_r0 + (arg1 * 4)), void ***, 0xEC);
    } else {
        var_r0 = M2C_FIELD((temp_r0 + 0xD8 + (M2C_FIELD(temp_r0, u8 *, 0xD8) * 4)), void ***, 0x14);
    }
    if (var_r0 != NULL) {
        return M2C_FIELD(*var_r0, s32 (**)(), 0x1C)(var_r0);
    }
    return 0x1D;
}
