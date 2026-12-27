#include "m2c.h"

s32 func_0203366c();                    /* extern */
s32 func_ov002_021b8a54();                          /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021bc2e4(s32 arg0, void *arg1) {
    s16 var_r4;
    s32 temp_r0;

    var_r4  = -1;
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 2:
            break;
        case 1:
            var_r4 = M2C_FIELD(arg1, s16 *, 4);
            break;
        case 3:
            var_r4 = M2C_FIELD(arg1, s16 *, 0x12);
            if ((var_r4 == 0x1B2) && (func_0203366c(data_020f57c0, 0) != 0)) {
                var_r4 = 0x1B3;
            } else if ((var_r4 == 0x1B3) && (func_0203366c(data_020f57c0, 0) == 0)) {
                var_r4 = 0x1B2;
            }
            break;
    }
    return (s32) var_r4;
}
