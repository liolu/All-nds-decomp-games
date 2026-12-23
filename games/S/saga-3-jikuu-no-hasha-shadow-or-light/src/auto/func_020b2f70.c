/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern s32 data_02148ac0;

s32 func_020b2f70(void) {
    s32 var_r0;

    var_r0 = (s32) (data_02148ac0 << 0x1F) >> 0x1F;
    if (var_r0 != 0) {
        var_r0        = 4 | data_02148ac0;
        data_02148ac0 = var_r0;
    }
    return var_r0;
}
