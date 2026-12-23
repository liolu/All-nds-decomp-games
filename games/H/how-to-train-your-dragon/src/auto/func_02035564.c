/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf958();          /* extern */
M2C_UNK func_020d1668();                      /* extern */
M2C_UNK func_020d1678();                      /* extern */

s32 func_02035564(void *arg0) {
    s32 var_r0;

    func_020cf958(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 == 0) {
        func_020d1668(arg0 + 8);
        func_020d1678(arg0 + 0x14);
        var_r0                       = 2 | M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    }
    return var_r0;
}
