#include "m2c.h"

extern M2C_UNK data_020e3a88;

void func_0208be2c(s32 arg0, void *arg1, s32 arg2) {
    void *temp_r2;

    temp_r2                         = (arg0 * 0x540) + (s32) &data_020e3a88 + 0x100 + (arg2 << 5);
    M2C_FIELD(temp_r2, s16 *, 6)    = (s16) ((s32) M2C_FIELD(arg1, s32 *, 0) >> 4);
    M2C_FIELD(temp_r2, s16 *, 0xE)  = (s16) ((s32) M2C_FIELD(arg1, s32 *, 4) >> 4);
    M2C_FIELD(temp_r2, s16 *, 0x16) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 8) >> 4);
    M2C_FIELD(temp_r2, s16 *, 0x1E) = (s16) ((s32) M2C_FIELD(arg1, s32 *, 0xC) >> 4);
}
