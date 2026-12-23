/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02041138();          /* extern */
M2C_UNK func_02041570();                         /* extern */
s32 func_02041684();                             /* extern */
s32 func_020416c8();                                /* extern */

s32 func_0204ebd0(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_02041138(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        temp_r4 = func_020416c8();
        func_02041570(1);
        var_r0 = func_02041684(temp_r4);
    }
    return var_r0;
}
