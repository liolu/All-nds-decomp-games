#include "m2c.h"

s32 func_ov002_021b8a54();                          /* extern */

s16 func_ov002_021c1b50(s32 arg0, void *arg1) {
    s16 var_r4;
    s32 temp_r0;

    var_r4  = -1;
    temp_r0 = func_ov002_021b8a54();
    switch (temp_r0) {                              /* irregular */
        case 3:
            var_r4 = M2C_FIELD(arg1, s16 *, 0x16);
            break;
        case 1:
            var_r4 = M2C_FIELD(arg1, s16 *, 0);
            break;
    }
    return var_r4;
}
