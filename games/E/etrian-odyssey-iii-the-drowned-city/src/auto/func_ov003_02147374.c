/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020697d8();               /* extern */

s32 func_ov003_02147374(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32(**)(void *), 0x1A8)(arg0 + 0xBC);
    if ((var_r4 == 2) && (arg1 == 0)) {
        var_r4 = 0;
        func_020697d8(M2C_FIELD(arg0, s32 *, 0x184), M2C_FIELD(arg0, s32 *, 0x174), 0);
        M2C_FIELD(arg0, s32 *, 0x1A4) = 2;
    }
    return var_r4;
}
