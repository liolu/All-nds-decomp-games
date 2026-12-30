#include "m2c.h"

s32 func_02082d64();
extern M2C_UNK data_0210f110;

s32 func_ov025_02201688(void *arg0) {
    if (func_02082d64((s32) &data_0210f110, 0) != 0) {
        M2C_FIELD(arg0, s16 *, 0x438) = 1;
        return 1;
    }
    return 0;
}
