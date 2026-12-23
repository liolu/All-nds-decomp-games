/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208a388(void *arg0) {
    s32 var_r0;

    if (((u32) (M2C_FIELD(arg0, u8 *, 9) << 0x1F) >> 0x1F) != 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
