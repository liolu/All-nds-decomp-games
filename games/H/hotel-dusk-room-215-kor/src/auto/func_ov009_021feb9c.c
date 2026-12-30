#include "m2c.h"

M2C_UNK func_02027698();             /* extern */
s32 func_02082270();              /* extern */
extern M2C_UNK data_0210c074;

s32 func_ov009_021feb9c(void *arg0) {
    s16 temp_r1;
    s32 var_r4;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AA);
    var_r4  = 0;
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_02027698(arg0 + 0xC, 0x3C);
            M2C_FIELD(arg0, s16 *, 0x2AA) = 2;
            break;
        case 2:
            M2C_FIELD(arg0, s16 *, 0x2AA) = 4;
            break;
        case 4:
            if (func_02082270(&data_0210c074, 0) != 0) {
                var_r4 = 2;
            }
            break;
    }
    return var_r4;
}
