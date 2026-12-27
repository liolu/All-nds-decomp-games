#include "m2c.h"

extern M2C_UNK data_02069f64;

s32 func_02029f04(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x60) == arg1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60)                                                    = arg1;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), void **, 8), s16 *, 0x12DC) = (s16) (((arg1 - 1) * 0x37) + 0x9C);
    M2C_FIELD(&data_02069f64, s32 *, 0x18)                                          = arg1;
    return 1;
}
