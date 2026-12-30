#include "m2c.h"

M2C_UNK func_02027cbc();             /* extern */
s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov005_02201e8c(void *arg0) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 2;
            break;
        case 2:
            func_02027cbc(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 3;
            break;
        case 3:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
