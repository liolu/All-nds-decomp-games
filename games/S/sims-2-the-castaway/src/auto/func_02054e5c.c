#include "m2c.h"

M2C_UNK func_020547a8(M2C_UNK);                     /* extern */
M2C_UNK func_020547dc(M2C_UNK, void *);             /* extern */
s32 func_02054f5c(s32, void *, M2C_UNK, M2C_UNK, s32); /* extern */

void func_02054e5c(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 var_r4;
    void *var_r5;

    func_020547a8(arg1);
    var_r5 = arg0 + 4;
    var_r4 = 0;
    do {
        if ((M2C_FIELD(var_r5, s32 *, 4) != 0) && ((arg4 == 0) || (func_02054f5c(arg0, var_r5, arg2, arg3, arg4) != 0))) {
            func_020547dc(arg1, var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 0x3E8);
}
