#include "m2c.h"

M2C_UNK func_0201ceb4();            /* extern */
extern M2C_UNK data_ov005_0218ff20;
extern M2C_UNK data_ov005_02190120;

s32 func_ov005_02175254(u32 arg0, M2C_UNK arg1) {
    s32 temp_r3;

    if ((arg0 < 3U) && (*((M2C_UNK *) ((s8 *) &data_ov005_0218ff20 + (arg0 * 4))) != 0)) {
        temp_r3 = (arg0 * 0xC0) + (s32) &data_ov005_02190120;
        func_0201ceb4(temp_r3 + 0x50, arg1, M2C_FIELD(temp_r3, u8 *, 0x4A));
        return 1;
    }
    return 0;
}
