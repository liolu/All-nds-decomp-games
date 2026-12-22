#include "m2c.h"

M2C_UNK func_0203ceb8();                      /* extern */
M2C_UNK func_0204f614(); /* extern */
extern M2C_UNK func_0203ce60;
extern M2C_UNK func_0203d074;

void *func_0203cff4(void *arg0) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0204f614(arg0 + 8, 2, 0x154, &func_0203ce60, &func_0203d074);
    M2C_FIELD(arg0, s32 *, 0x14C) = 0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    func_0203ceb8(arg0 + 8);
    temp_r2                       = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
    M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) ((s32) (temp_r2 + ((u32) (temp_r2 >> 1) >> 0x1E)) >> 2);
    func_0203ceb8(arg0 + 0x15C);
    return arg0;
}
