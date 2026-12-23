/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba3b0;

s32 func_02006440(void) {
    if ((M2C_FIELD(&data_020ba3b0, s32 *, 0xC) == 0) && ((u32) M2C_FIELD(&data_020ba3b0, u32 *, 4) < 0x3E8U)) {
        return 0x3E8 - M2C_FIELD(&data_020ba3b0, u32 *, 4);
    }
    return 0;
}
