#include "m2c.h"

extern M2C_UNK data_020415e0;

s32 WM_SetMPDataToPortEx(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32);

M2C_UNK MBi_CheckWmErrcode(M2C_UNK, s32);

void func_0201f34c(s16 arg0) {
    M2C_FIELD(&data_020415e0, s16 *, 0x26) = arg0;
}
