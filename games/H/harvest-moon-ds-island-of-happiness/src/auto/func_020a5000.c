#include "m2c.h"

M2C_UNK func_020a4f7c();             /* extern */
M2C_UNK func_020a51a0();    /* extern */

void func_020a5000(void *arg0, s8 arg1) {
    s8 var_r4;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r4  = arg1;
    if ((temp_r0 != 9) && (temp_r0 != 0xA)) {

    } else {
        var_r4 = 0;
    }
    if (var_r4 == 2) {
        func_020a4f7c(arg0, 0x64);
    } else {
        func_020a51a0(arg0, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x27) = var_r4;
}
