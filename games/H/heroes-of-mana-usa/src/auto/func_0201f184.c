#include "m2c.h"

s32 func_0200fa98();

M2C_UNK func_0200faac(s32);

s32 MBi_CallReset();

s32 MBi_IsTaskAvailable();

M2C_UNK MBi_EndTaskThread(M2C_UNK *);

extern M2C_UNK data_020415e0;

extern M2C_UNK MBi_OnReset;

M2C_UNK func_0200fddc();

M2C_UNK func_0201f108();

void func_0201f184(void) {
    s32 temp_r4;

    temp_r4 = func_0200fa98();
    if (M2C_FIELD(M2C_FIELD(&data_020415e0, void **, 0xC), s32 *, 0x1320) == 0) {
        func_0200fddc();
    }
    func_0201f108();
    func_0200faac(temp_r4);
}
