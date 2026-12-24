#include "m2c.h"

M2C_UNK func_020546d4(void *, M2C_UNK);             /* extern */
s32 *func_020a4c00(M2C_UNK, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_020a4d18(M2C_UNK, M2C_UNK);            /* extern */

void func_02054fbc(s32 *arg0, M2C_UNK arg1) {
    s32 *temp_r0;
    s32 var_r4;
    void *var_r5;

    func_020a4d18(arg1, 2);
    temp_r0 = func_020a4c00(arg1, 4, 1);
    if (temp_r0 == NULL) {
        return;
    }
    var_r5   = ((s8 *) arg0 + 4);
    *temp_r0 = *arg0;
    var_r4   = 0;
    do {
        func_020546d4(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x3E8);
}
