#include "m2c.h"

M2C_UNK func_0201eebc();

extern M2C_UNK data_020415e0;

s32 WM_Reset(s32);

M2C_UNK MBi_CheckWmErrcode(M2C_UNK, s32);

M2C_UNK MBi_CallReset();

void func_0201f0a0(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_020415e0, void **, 0xC), s32 *, 0x1320) = 1;
    func_0201eebc(arg0);
}
