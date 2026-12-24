#include "m2c.h"

M2C_UNK func_02026c20();             /* extern */
s32 func_02081550();              /* extern */
extern M2C_UNK data_0210bc08;

s32 func_ov005_021fe944(void *arg0) {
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
            func_02026c20(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 3;
            break;
        case 3:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
