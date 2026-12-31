#include "m2c.h"

s32 func_0203edf4(void *arg0) {
    s32 temp_r0;
    s32 var_r2;

    var_r2 = M2C_FIELD(arg0, u16 *, 0x62);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        temp_r0 = M2C_FIELD(arg0, u16 *, 0x60);
        switch (temp_r0) {
        default:
            break;
        case 0:
            var_r2 += 0x4A38;
            break;
        case 1:
            var_r2 += 0x3A98;
            break;
        case 2:
            var_r2 += 0x2710;
            break;
        case 3:
            var_r2 += 0x1D4C;
            break;
        }
    }
    if ((s32) var_r2 < 0) {
        var_r2 = 0 - var_r2;
    }
    return (s32) var_r2;
}
