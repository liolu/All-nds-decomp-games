/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov055_02225b38();
s32 func_ov055_02225bf0(s32 arg0) {
    s32 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x138);
    var_r4  = M2C_FIELD(arg0, s32 *, 0x134);
    if (var_r4 >= temp_r1) {
        return 0;
    }
    if (var_r4 < temp_r1) {
        do {
            if (*(u8 *) func_ov055_02225b38(arg0 + 0x118, var_r4) != 0) {
                M2C_FIELD(arg0, s32 *, 0x134) = var_r4;
                return 1;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x138));
    }
    return 0;
}
