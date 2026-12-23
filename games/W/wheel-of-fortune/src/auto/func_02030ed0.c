/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020af378();          /* extern */
M2C_UNK func_020af738();                         /* extern */
s32 func_020af840();                             /* extern */
s32 func_020af884();                                /* extern */

s32 func_02030ed0(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_020af378(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        temp_r4 = func_020af884();
        func_020af738(1);
        var_r0 = func_020af840(temp_r4);
    }
    return var_r0;
}
