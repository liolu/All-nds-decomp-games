/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2a9c;

s32 func_0210cd64(s32 arg0) {
    if (1 & arg0) {
        return M2C_FIELD(&data_021f2a9c, s32 *, 0xC);
    }
    if (2 & arg0) {
        return M2C_FIELD(&data_021f2a9c, s32 *, 0);
    }
    if (4 & arg0) {
        return M2C_FIELD(&data_021f2a9c, s32 *, 4);
    }
    if (8 & arg0) {
        return M2C_FIELD(&data_021f2a9c, s32 *, 8);
    }
    if (arg0 & 0x10) {
        return M2C_FIELD(&data_021f2a9c, s32 *, 0x10);
    }
    return 0;
}
