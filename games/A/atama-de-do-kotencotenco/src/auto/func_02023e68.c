#include "m2c.h"

s32 func_02023cc0(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_02039bb0;

s32 func_02023e68(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 var_r0;
    s32 var_r5;

    var_r4 = &data_02039bb0;
    var_r5 = 0;
    do {
        var_r0 = (s32) (M2C_FIELD(var_r4, s32 *, 0x110) << 0x1F) >> 0x1F;
        if (var_r0 != 0) {
            var_r0 = func_02023cc0(var_r4, arg0);
        }
        var_r5 += 1;
        var_r4 = (M2C_UNK *) ((s8 *) var_r4 + 0x170);
    } while (var_r5 < 4);
    return var_r0;
}
