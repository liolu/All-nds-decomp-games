#include "m2c.h"

M2C_UNK func_02054728(s32, M2C_UNK);                /* extern */
s32 *func_020a4c80(M2C_UNK, M2C_UNK);               /* extern */
M2C_UNK func_020a4ccc(M2C_UNK, M2C_UNK);            /* extern */

void func_0205501c(s32 *arg0, M2C_UNK arg1) {
    s32 *temp_r0;
    s32 var_r4;
    s32 var_r5;

    func_020a4ccc(arg1, 2);
    temp_r0 = func_020a4c80(arg1, 4);
    if (temp_r0 == NULL) {
        return;
    }
    var_r5 = ((s8 *) arg0 + 4);
    *arg0  = *temp_r0;
    var_r4 = 0;
    do {
        func_02054728(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x3E8);
}
