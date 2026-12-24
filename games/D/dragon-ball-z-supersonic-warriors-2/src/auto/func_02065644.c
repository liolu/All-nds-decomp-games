/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern M2C_UNK data_020d628c;

s32 func_02065644(void) {
    if (((s32) M2C_FIELD(&data_020d628c, s32 *, 0) >= 0x1A) || ((s32) M2C_FIELD(&data_020d628c, s32 *, 4) >= 0x1A) ||
        ((s32) M2C_FIELD(&data_020d628c, s32 *, 8) >= 0x1A)) {
        return 1;
    }
    return 0;
}
