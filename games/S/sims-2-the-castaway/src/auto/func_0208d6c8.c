/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0208d6c8(void *arg0) {
    s32 var_r1;

    if (((u32) (M2C_FIELD(arg0, u16 *, 0xA) << 0x1D) >> 0x1F) != 0) {
        var_r1 = 0x04001010;
    } else {
        var_r1 = 0x04000010;
    }
    return var_r1 + (((u32) (M2C_FIELD(arg0, u16 *, 0xA) << 0x1E) >> 0x1E) * 4);
}
