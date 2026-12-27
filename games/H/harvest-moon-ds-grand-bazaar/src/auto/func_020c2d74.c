#include "m2c.h"

s32 func_020b5c38();                             /* extern */
M2C_UNK func_020c31f8();                /* extern */
extern M2C_UNK data_02279c40;

s32 func_020c2d74(void) {
    s32 var_r4;

    var_r4 = func_020b5c38(M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 8), s32 *, 0x508));
    func_020c31f8(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
