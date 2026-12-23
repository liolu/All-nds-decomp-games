/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012924();          /* extern */
M2C_UNK func_02016a2c();                      /* extern */
M2C_UNK func_02016a44();                      /* extern */

s32 func_0202c148(void *arg0) {
    s32 var_r0;

    func_02012924(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 == 0) {
        func_02016a2c(arg0 + 8);
        func_02016a44(arg0 + 0x18);
        var_r0                       = 2 | M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0x2C) = var_r0;
    }
    return var_r0;
}
