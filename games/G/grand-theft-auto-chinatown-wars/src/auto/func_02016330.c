/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021714a0;

s32 func_02016330(void) {
    if ((M2C_FIELD(&data_021714a0, s32 *, 0x68) == 0) || (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 2) ||
        (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 0xB) || (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 0xC) ||
        (M2C_FIELD(&data_021714a0, s32 *, 0x68) == 0xD) ||
        (((s32) M2C_FIELD(&data_021714a0, s32 *, 0x68) >= 0x15) && ((s32) M2C_FIELD(&data_021714a0, s32 *, 0x68) <= 0x1C))) {
        return 0;
    }
    return 1;
}
