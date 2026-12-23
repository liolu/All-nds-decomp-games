/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020393f4();                 /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */
s32 func_0216b8ec();              /* extern */

s32 func_0203948c(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            do {
                temp_r4 = func_0216ae64();
                func_020393f4(arg0, 1);
                func_0216ae78(temp_r4);
            } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
        }
        var_r0 = func_0216b8ec(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    }
    return var_r0;
}
