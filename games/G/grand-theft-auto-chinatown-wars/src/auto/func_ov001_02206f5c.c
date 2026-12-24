/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d84c;

s32 func_ov001_02206f5c(s32 arg0) {
    if (arg0 & ((u32) M2C_FIELD(&data_ov001_0221d84c, u32 *, 8) >> 4)) {
        return 1;
    }
    return 0;
}
