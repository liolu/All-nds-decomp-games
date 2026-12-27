#include "m2c.h"

extern M2C_UNK data_021cbaec;

void func_020cb4d8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(&data_021cbaec, s32 *, 0xC) = arg0;
        return;
    }
    M2C_FIELD(&data_021cbaec, s32 *, 0x10) = arg0;
}
