/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

s32 func_020a3418();                                /* extern */

s32 func_020a34b4(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((func_020a3418() != 0) && (M2C_FIELD(M2C_FIELD((arg0 + ((arg1 >> 0x10) * 4)), void **, 0x98), u8 *, 0x2C) != 0)) {
        var_r4 = 1;
    }
    return var_r4;
}
