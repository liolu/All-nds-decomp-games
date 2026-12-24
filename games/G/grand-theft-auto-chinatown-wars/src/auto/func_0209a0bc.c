/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01ffd6ac(); /* extern */
extern M2C_UNK data_027e0718;

void func_0209a0bc(void *arg0, void *arg1, s32 arg2) {
    s32 spC[12];
    void *temp_r2;
    void *temp_r3;
    void *temp_r4;

    temp_r4                         = arg0 + 0x64;
    temp_r2                         = arg1 + 6;
    M2C_FIELD(temp_r4, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s16 *, 6);
    M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s16 *, 2);
    M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s16 *, 4);
    M2C_FIELD(arg0, s32 *, 0x64)    = (s32) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(temp_r4, s32 *, 4)    = (s32) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(temp_r4, s32 *, 8)    = (s32) M2C_FIELD(arg1, s16 *, 4);
    temp_r3                         = arg1 + 0x14;
    M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(temp_r4, s32 *, 0x28) = (s32) M2C_FIELD(temp_r3, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) M2C_FIELD(temp_r3, s32 *, 8);
    if (arg2 == 0) {
        func_01ffd6ac(spC, &data_027e0718, temp_r4 + 0x24, 1, 0, 0, 0);
        M2C_FIELD(temp_r4, s32 *, 0x2C) = (s32) (M2C_FIELD(spC, s32 *, 12) + 0x199);
        func_01ff80e0((*(s32 *) spC), spC);
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0x400;
}
