/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02061684();                      /* extern */
M2C_UNK func_02062b74();         /* extern */

void func_020629ac(void *arg0, M2C_UNK arg1, s32 arg2) {
    u8 var_r4;

    var_r4 = 0;
    do {
        if (((var_r4 != M2C_FIELD(arg0, s8 *, 8)) || (arg2 != 0)) && (func_02061684(arg0, var_r4) == 0)) {
            func_02062b74(arg0, arg1, var_r4);
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 0x26U);
}
