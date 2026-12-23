/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02029004();                     /* extern */

s32 func_020be388(void *arg0) {
    u32 var_r1;

    var_r1 = (u32) (M2C_FIELD(arg0, s32 *, 0x78) << 0x1F) >> 0x1F;
    if (var_r1 == 0) {
        var_r1 = M2C_FIELD(arg0, u32 *, 0xB8);
        if (var_r1 != 0) {
            return M2C_FIELD(arg0, s32 *, 0x98);
        }
    }
    return func_02029004(arg0, var_r1);
}
