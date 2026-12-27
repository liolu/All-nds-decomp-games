/* compiler: 1.2/base */
#include "m2c.h"

void *func_020def74();                   /* extern */
M2C_UNK func_020e1d20(); /* extern */
s32 func_02128400();                /* extern */

void func_020df8c0(void *arg0, M2C_UNK arg1) {
    s32 var_r5;
    void *temp_r0;

    var_r5                   = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    do {
        temp_r0                     = func_020def74(arg0, var_r5);
        M2C_FIELD(temp_r0, u8 *, 9) = 0U;
        var_r5 += 1;
        M2C_FIELD(temp_r0, u8 *, 8) = (u8) M2C_FIELD(temp_r0, u8 *, 9);
    } while (var_r5 < 0x1C);
    func_020e1d20(arg0, func_02128400(arg1, 1), 1, arg1);
}
