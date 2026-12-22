#include "m2c.h"

s32 func_0201a6c4();                                /* extern */
extern M2C_UNK data_02137290;

s32 func_0201a704(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (func_0201a6c4() == 0) {
        var_r4 = M2C_FIELD(&data_02137290, s32 *, 0x2C);
    }
    return var_r4;
}
