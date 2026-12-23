/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ed920();          /* extern */
M2C_UNK func_020edd00();                         /* extern */
s32 func_020ede08();                             /* extern */
s32 func_020ede4c();                                /* extern */

s32 func_020437a0(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_020ed920(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        temp_r4 = func_020ede4c();
        func_020edd00(1);
        var_r0 = func_020ede08(temp_r4);
    }
    return var_r0;
}
