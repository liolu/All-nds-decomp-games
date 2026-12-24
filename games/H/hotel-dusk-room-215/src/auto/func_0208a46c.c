#include "m2c.h"

extern M2C_UNK data_020f97fc;

void func_0208a46c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(((arg1 * 0x1C) + arg0), s32 *, 0x20) = (s32) ((arg2 * 0xC) + (s32) &data_020f97fc);
}
