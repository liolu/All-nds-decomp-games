/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffaa84();                      /* extern */
u32 func_02049780();                          /* extern */

u32 func_0204a088(void *arg0) {
    s32 var_r1;
    u32 var_r0;

    if (2 & M2C_FIELD(arg0, u8 *, 0x59)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    var_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1D) >> 0x1F;
    if (var_r0 != var_r1) {
        var_r0 = (u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0x1D) >> 0x1F;
        if (var_r0 != 0) {
            func_01ffaa84(arg0);
            var_r0 = func_02049780(arg0);
        }
    }
    return var_r0;
}
