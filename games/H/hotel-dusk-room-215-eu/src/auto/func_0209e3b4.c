#include "m2c.h"

M2C_UNK func_0208f068();                /* extern */

void func_0209e3b4(void *arg0, M2C_UNK arg1) {
    s32 var_r6;
    s32 var_r7;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) <= 0) {
        return;
    }
    var_r7 = 0;
    do {
        func_0208f068(M2C_FIELD(arg0, s32 *, 4) + var_r7, arg1);
        var_r6 += 1;
        var_r7 += 0x11B4;
    } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0));
}
