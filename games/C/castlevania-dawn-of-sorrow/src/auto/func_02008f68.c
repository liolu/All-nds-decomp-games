/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0210a03c;

void func_02008f68(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                         = (arg1 * 0x3C) + (s32) &data_0210a03c;
    M2C_FIELD(temp_r2, s32 *, 0x20) = (s32) (temp_r2 + (arg0 * 0x10));
}
