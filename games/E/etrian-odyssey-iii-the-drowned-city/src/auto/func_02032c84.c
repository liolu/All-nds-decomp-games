/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02032c84(s32 arg0, s32 arg1) {
    s32 temp_lr;
    s32 temp_r3;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_lr = (var_r4 * 0xC) + arg0;
        temp_r3 = M2C_FIELD(temp_lr, s32 *, 0x58);
        var_r4 += 1;
        if (temp_r3 != 0) {
            M2C_FIELD(temp_lr, s8 *, 0x61)    = 0;
            *M2C_FIELD(temp_lr, s32 **, 0x58) = arg1;
        }
    } while (var_r4 < 4);
}
