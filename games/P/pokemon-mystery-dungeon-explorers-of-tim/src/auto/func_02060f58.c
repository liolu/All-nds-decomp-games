#include "m2c.h"

M2C_UNK func_02072810();   /* extern */
M2C_UNK func_0207287c();           /* extern */
extern M2C_UNK data_022b54a0;

s32 func_02060f58(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, void *arg4) {
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg1;
    var_r6 = arg2;
    func_02072810(arg0, arg3, 0);
    M2C_FIELD(arg4, s32 *, 8)   = var_r6;
    M2C_FIELD(arg4, s32 *, 0xC) = 0;
    if (var_r6 > 0) {
        do {
            var_r4 = M2C_FIELD(&data_022b54a0, s32 *, 0xA0);
            if (var_r6 < var_r4) {
                var_r4 = var_r6;
            }
            func_0207287c(arg0, var_r7, var_r4);
            M2C_FIELD(arg4, s32 *, 0xC) = (s32) (M2C_FIELD(arg4, s32 *, 0xC) + var_r4);
            var_r6 -= var_r4;
            M2C_FIELD(arg4, s32 *, 4) = (s32) (M2C_FIELD(arg4, s32 *, 4) + var_r4);
            var_r7 += var_r4;
            M2C_FIELD(&data_022b54a0, M2C_UNK(**)(void *, s32), 0xA4)(arg4, M2C_FIELD(&data_022b54a0, s32 *, 0xA8));
        } while (var_r6 > 0);
    }
    return 0;
}
