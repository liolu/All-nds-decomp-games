#include "m2c.h"

M2C_UNK func_0205f9e4();             /* extern */
M2C_UNK func_0205fca4();    /* extern */

void func_0205fab8(void *arg0, s8 arg1) {
    s8 var_r4;
    u32 temp_r0;

    var_r4  = arg1;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE) - 9;
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            var_r4 = 0;
            break;
    }
    if (var_r4 == 2) {
        func_0205f9e4(arg0, 0x64);
    } else {
        func_0205fca4(arg0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x27) = var_r4;
}
