#include "m2c.h"

M2C_UNK func_020c3f38();            /* extern */
extern M2C_UNK data_022719b8;
extern M2C_UNK data_022719e0;

s32 func_0208ab40(u32 arg0, M2C_UNK arg1) {
    s32 temp_r3;

    if ((arg0 < 4U) && (*((M2C_UNK *) ((s8 *) &data_022719b8 + (arg0 * 4))) != 0)) {
        temp_r3 = (arg0 * 0xC0) + (s32) &data_022719e0;
        func_020c3f38(temp_r3 + 0x50, arg1, M2C_FIELD(temp_r3, u8 *, 0x4A));
        return 1;
    }
    return 0;
}
