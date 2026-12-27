/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02031e64();                    /* extern */
M2C_UNK func_020322b4();           /* extern */

void func_020324e8(M2C_UNK arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r2 = func_02031e64(arg0, var_r4);
        if (var_r4 > 1) {
            func_020322b4(arg0, var_r4, temp_r2);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
