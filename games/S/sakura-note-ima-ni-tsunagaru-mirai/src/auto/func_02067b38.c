/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02057ab4();             /* extern */

void func_02067b38(void *arg0, s32 arg1) {
    s32 var_r2;
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0x785) = -1;
    M2C_FIELD(arg0, s8 *, 0x784) = 0;
    M2C_FIELD(arg0, s8 *, 0x787) = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x770) = 1;
        func_02057ab4(arg0, 0);
    }
    var_r2 = 0;
    do {
        temp_r0                          = arg0 + (var_r2 * 2);
        M2C_FIELD(temp_r0, s16 *, 0x772) = 0x1F00;
        var_r2 += 1;
        M2C_FIELD(temp_r0, s16 *, 0x778) = 0x1F00;
    } while (var_r2 < 3);
}
