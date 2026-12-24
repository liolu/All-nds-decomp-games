#include "m2c.h"

s32 func_0208d490(void *, u32);                     /* extern */

s32 func_0208d7cc(void *arg0) {
    s32 var_r4;
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u16 *, 0xA) << 0x1D) >> 0x1F;
    if (temp_r1 != 0) {
        var_r4 = 0x06200000;
    } else {
        var_r4 = 0x06000000;
    }
    return var_r4 + (func_0208d490(arg0, temp_r1) << 0xB);
}
