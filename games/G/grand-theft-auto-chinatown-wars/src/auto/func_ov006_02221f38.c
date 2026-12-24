/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_ov006_02221f38(void *arg0) {
    s32 var_r2;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r1;

    var_r3 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x370C) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
        var_r3 = 1;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x2958);
    if (temp_r1 != 0) {
        if (temp_r1 < (u32) (data_027e02d0 - M2C_FIELD(arg0, s32 *, 0x2954))) {
            var_r2                         = 1;
            M2C_FIELD(arg0, s32 *, 0x295C) = (s32) M2C_FIELD(arg0, s32 *, 0x2950);
        } else if (var_r3 == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x2950) == 0) {
                var_r3_2 = 1;
            } else {
                var_r3_2 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x295C) = var_r3_2;
        }
    }
    return var_r2;
}
