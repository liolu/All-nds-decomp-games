/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();                        /* extern */
extern M2C_UNK data_ov001_0221d8cc;

s32 func_ov001_0220cf6c(s32 arg0) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = func_02133104(M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x1D);
    var_r1 = 0;
loop_1:
    if (var_r0 == arg0) {
        return var_r1;
    }
    var_r1 += 1;
    var_r0 += 1;
    if (var_r1 >= 4) {
        return -1;
    }
    goto loop_1;
}
