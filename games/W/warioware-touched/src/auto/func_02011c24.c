/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

M2C_UNK func_02011598();                            /* extern */

void func_02011c24(void *arg0) {
    s32 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x204) != 0) {
        return;
    }
    var_r4 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 4) != 0) {
            func_02011598();
        }
        var_r4 += 1;
    } while (var_r4 < 0x80);
}
