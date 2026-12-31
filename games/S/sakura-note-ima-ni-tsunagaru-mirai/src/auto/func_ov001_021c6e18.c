#include "m2c.h"

s32 func_ov001_021c6330();
extern u16 data_020af544;

s32 func_ov001_021c6e18(s32 arg0) {
    s32 var_r0;

    var_r0 = func_ov001_021c6330(arg0);
    if (var_r0 != 0) {
        return var_r0;
    }
    if (data_020af544 & 0x20) {
        var_r0 = 1;
        M2C_FIELD(arg0, s16 *, 0x76C) = 1;
    }
    if (!(data_020af544 & 0x10)) {
        return var_r0;
    }
    M2C_FIELD(arg0, s16 *, 0x76C) = 0;
    return 1;
}
