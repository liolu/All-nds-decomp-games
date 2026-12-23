/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020dbff4();                         /* extern */
M2C_UNK func_020dc4a4();                      /* extern */

void *func_020dc440(void *arg0) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x10) * 8);
    var_r5  = temp_r4 + (M2C_FIELD(arg0, s32 *, 4) * 8);
    if (var_r5 > temp_r4) {
        do {
            var_r5 -= 8;
            func_020dbff4(var_r5);
        } while (var_r5 > temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020dc4a4(arg0);
    return arg0;
}
