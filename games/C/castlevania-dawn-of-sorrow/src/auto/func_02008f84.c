/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0210a03c;

void func_02008f84(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;

    temp_r2                         = (arg3 * 0x3C) + (s32) &data_0210a03c;
    M2C_FIELD(temp_r2, s16 *, 0x34) = arg0;
    M2C_FIELD(temp_r2, s16 *, 0x36) = arg1;
}
