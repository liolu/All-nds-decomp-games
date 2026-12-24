#include "m2c.h"

extern M2C_UNK data_020d99cc;

s32 func_02061e50(s32 arg0) {
    s32 var_r1;

    if ((arg0 >= 0) && (arg0 < 0x2C)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0;
    }
    if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020d99cc + (arg0 * 0x10))), s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
