#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */

void func_0209384c(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) <= 0) {
        return;
    }
    do {
        func_02019a50();
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x10));
}
