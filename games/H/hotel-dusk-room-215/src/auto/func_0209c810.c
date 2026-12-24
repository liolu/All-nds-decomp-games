#include "m2c.h"

M2C_UNK func_0208d8ac();       /* extern */

void func_0209c810(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;
    s32 var_r8;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) <= 0) {
        return;
    }
    var_r8 = 0;
    do {
        func_0208d8ac(M2C_FIELD(arg0, s32 *, 4) + var_r8, arg1, arg2);
        var_r4 += 1;
        var_r8 += 0x11B4;
    } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0));
}
