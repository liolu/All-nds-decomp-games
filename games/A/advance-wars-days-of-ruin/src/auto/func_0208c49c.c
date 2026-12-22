#include "m2c.h"

M2C_UNK func_020912a4();                            /* extern */
u32 func_02094770();                                /* extern */
M2C_UNK func_020d472c();                            /* extern */
M2C_UNK func_020e35cc();                            /* extern */

u32 func_0208c49c(void *arg0) {
    u32 (*temp_r1)(void *);
    u32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_020912a4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        func_020e35cc();
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_020e35cc();
    }
    var_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0xC) >> 0x1F;
    if (var_r0 != 0) {
        func_020d472c();
        var_r0 = func_02094770();
    }
    temp_r1 = M2C_FIELD(arg0, u32(**)(void *), 0x70);
    if (temp_r1 == NULL) {
        return var_r0;
    }
    return temp_r1(arg0);
}
