/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0215ae08;

s32 func_0204d9b0(void *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 temp_r0;
    s8 var_r0;

    temp_r0 = *(s32 *) ((s8 *) &data_0215ae08 +
                        ((((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) << 0xE) >> 0x1D) + ((arg1 * 0xC) + (arg2 * 4))) * 4));
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0 == 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    *arg3 = var_r0;
    return 1;
}
