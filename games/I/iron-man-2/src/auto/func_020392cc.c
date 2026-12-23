/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b8ec();          /* extern */
M2C_UNK func_0216d2e8();                      /* extern */
M2C_UNK func_0216d300();                      /* extern */

s32 func_020392cc(void *arg0) {
    s32 var_r0;

    func_0216b8ec(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 == 0) {
        func_0216d2e8(arg0 + 8);
        func_0216d300(arg0 + 0x18);
        var_r0                       = 2 | M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    }
    return var_r0;
}
