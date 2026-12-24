/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_0201635c(void) {
    if ((M2C_FIELD(&data_021714a0, s32 *, 0x68) == 7) || (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 9) ||
        (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 0xA) ||
        (((s32) M2C_FIELD(&data_021714a0, s32 *, 0x68) >= 0x15) && ((s32) M2C_FIELD(&data_021714a0, s32 *, 0x68) <= 0x1C))) {
        return 1;
    }
    return 0;
}
