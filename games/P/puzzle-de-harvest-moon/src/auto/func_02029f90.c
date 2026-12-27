#include "m2c.h"

extern M2C_UNK data_02069f64;

s32 func_02029f90(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == arg1) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68)                                                   = arg1;
    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), void **, 8), s16 *, 0x25C) = (s16) ((((arg1 * 2) - 3) * 0x16) + 0x9C);
    M2C_FIELD(&data_02069f64, s32 *, 0x20)                                         = arg1;
    return 1;
}
