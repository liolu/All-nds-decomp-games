/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203d80();
s32 func_02136a60();
extern u32 *data_ov001_0221d874;

s32 func_ov001_02207358(s32 arg0) {
    s32 sp0[58];
    s32 temp_r0;
    s32 var_r0;
    u32 temp_r1;

    var_r0  = arg0;
    temp_r1 = *data_ov001_0221d874;
    switch (temp_r1) {
        case 0:
        case 1:
        case 3:
        case 5:
            return 0;
        case 2:
            return 1;
        case 4:
            return 2;
        case 6:
            temp_r0 = func_ov001_02203d80((s32) sp0);
            if (temp_r0 != 1) {
                func_02136a60(temp_r0);
            }
            if ((M2C_FIELD(sp0, s32 *, 32) >= 0) && (M2C_FIELD(sp0, s32 *, 32) <= 3) && (M2C_FIELD(sp0, s32 *, 36) == 1)) {
                return 3;
            }
            return 5;
        case 7:
            var_r0 = 4;
        /* fallthrough */
        default:
            return var_r0;
    }
}
