/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025f20();              /* extern */
M2C_UNK func_02056e98();       /* extern */
M2C_UNK func_0205a9ac();                            /* extern */

s32 func_02056d60(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x244) != 0) {
        M2C_FIELD(arg0, s8 *, 0x243) = 1;
        func_02056e98(arg0, 4, 0, 0);
        if (M2C_FIELD(arg0, s32 *, 0x1E8) != 0) {
            func_0205a9ac();
        }
        func_02025f20(arg0 + 0x7C, arg0 + 0x2C);
        return 1;
    }
    return 0;
}
