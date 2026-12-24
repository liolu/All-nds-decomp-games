/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205d83c(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_0205fde8(s32, s32);                    /* extern */

void func_0205d9fc(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    var_r5 = arg0 + 0x5ED4;
    var_r4 = 0;
    do {
        temp_r0 = arg0 + (var_r4 << 6);
        if ((M2C_FIELD(temp_r0, s32 *, 0x5ED4) != 0) && (M2C_FIELD(temp_r0, u8 *, 0x5EF5) == 0) &&
            (func_0205d83c(arg0, var_r5, arg1) != 0)) {
            func_0205fde8(arg0, var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x40;
    } while (var_r4 < 0x10);
}
