#include "m2c.h"

M2C_UNK func_0205ea74();                 /* extern */

s32 func_020a98b8(void *arg0) {
    s32 var_r2;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x58);
    var_r2  = 0;
    switch (temp_r1) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_0205ea74(arg0, 0x36F);
            var_r2 = 1;
            break;
    }
    return var_r2;
}
