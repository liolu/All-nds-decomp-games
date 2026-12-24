/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d84c;

u8 func_ov001_02206f80(void) {
    if (M2C_FIELD(&data_ov001_0221d84c, u8 *, 0) == 6) {
        return 0x38U;
    }
    if ((M2C_FIELD(&data_ov001_0221d84c, u8 *, 0) == 1) && !(2 & ((u32) M2C_FIELD(&data_ov001_0221d84c, u32 *, 8) >> 4))) {
        return 0x37U;
    }
    return (u8) (M2C_FIELD(&data_ov001_0221d84c, u8 *, 0) + 0x31);
}
