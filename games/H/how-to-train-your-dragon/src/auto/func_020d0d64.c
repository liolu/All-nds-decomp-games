/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02117780;

s32 func_020d0d64(void) {
    if (M2C_FIELD(&data_02117780, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_02117780, s32 *, 0x1C) = 1;
    return 1;
}
