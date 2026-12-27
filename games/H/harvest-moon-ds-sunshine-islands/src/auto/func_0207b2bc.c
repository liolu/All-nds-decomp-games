#include "m2c.h"

s32 func_020798c0();                             /* extern */

s32 func_0207b2bc(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0x16;
    temp_r0 = func_020798c0(M2C_FIELD(arg0, s32 *, 4));
    switch (temp_r0) {                              /* irregular */
        case 0x3D:
        case 0x1B:
            var_r4 = 0x1B;
            break;
        case 0x42:
        case 0x20:
            var_r4 = 0x20;
            break;
    }
    return var_r4;
}
