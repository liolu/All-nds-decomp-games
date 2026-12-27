#include "m2c.h"

s32 func_ov002_021b8a54();                          /* extern */

s32 func_ov002_021bc2a4(s32 arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 3:
            var_r4 = M2C_FIELD(arg1, s32 *, 0x14);
            break;
        case 1:
            var_r4 = M2C_FIELD(arg1, s32 *, 0);
            break;
        case 2:
            var_r4 = M2C_FIELD(arg1, s32 *, 0x18);
            break;
    }
    return var_r4;
}
