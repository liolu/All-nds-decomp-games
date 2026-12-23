/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02115b9c();          /* extern */
M2C_UNK func_02119978();                      /* extern */
M2C_UNK func_02119988();                      /* extern */

s32 func_0210fc78(void *arg0) {
    s32 var_r0;

    func_02115b9c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 == 0) {
        func_02119978(arg0 + 8);
        func_02119988(arg0 + 0x14);
        var_r0                       = 2 | M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    }
    return var_r0;
}
