#include "m2c.h"

M2C_UNK func_020799a4();                    /* extern */

void func_02079960(void *arg0) {
    s32 var_r4;

    if ((M2C_FIELD(arg0, s32 *, 0xC) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) != 0)) {
        var_r4 = 0;
        do {
            func_020799a4(M2C_FIELD(arg0, s32 *, 0xC) + var_r4, M2C_FIELD(arg0, s32 *, 0x10) + var_r4);
            var_r4 += 1;
        } while (var_r4 < 0xC000);
    }
}
