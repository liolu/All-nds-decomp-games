#include "m2c.h"

M2C_UNK func_02027530();             /* extern */
s32 func_02082d64();              /* extern */
extern M2C_UNK data_0210f110;

s32 func_ov036_02200758(void *arg0) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02027530(arg0 + 0xC, -1);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 1;
            break;
        case 1:
            if (func_02082d64(&data_0210f110, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
